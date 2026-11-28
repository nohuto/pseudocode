/*
 * XREFs of ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180010384
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18000FE74 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x180011474 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?SetFilePointer@CMemoryByteStream@@UEAAJ_JKPEA_K@Z @ 0x180011600 (-SetFilePointer@CMemoryByteStream@@UEAAJ_JKPEA_K@Z.c)
 *     ?GetSize@CMemoryByteStream@@UEAA_KXZ @ 0x180011650 (-GetSize@CMemoryByteStream@@UEAA_KXZ.c)
 *     ?Read@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180011660 (-Read@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800529B0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::UploadData(
        CHttpRequest *this,
        struct CByteStream *a2,
        int (*a3)(struct _HTTP_REQUEST_CALLBACK *),
        void *a4)
{
  unsigned int v6; // r14d
  HANDLE CurrentThread; // rax
  int ThreadPriority; // r15d
  HANDLE v9; // rax
  __int64 (__fastcall *v10)(CMemoryByteStream *__hidden, __int64, unsigned int, unsigned __int64 *); // rax
  int v11; // eax
  int AsyncCompletion; // ebx
  unsigned __int64 v13; // rbx
  unsigned __int64 (__fastcall *v14)(CMemoryByteStream *__hidden); // rax
  unsigned __int64 Size; // rax
  int (*v16)(CMemoryByteStream *__hidden, void *, unsigned int, unsigned int *, void *); // rax
  int v17; // eax
  BOOL v18; // edi
  DWORD LastError; // ebx
  HANDLE v20; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  DWORD v24; // eax
  void *v25; // [rsp+20h] [rbp-1078h]
  DWORD dwNumberOfBytesToWrite[4]; // [rsp+30h] [rbp-1068h] BYREF
  __int64 v27; // [rsp+40h] [rbp-1058h]
  __int64 v28; // [rsp+48h] [rbp-1050h]
  _BYTE Buffer[4096]; // [rsp+60h] [rbp-1038h] BYREF

  dwNumberOfBytesToWrite[0] = 0;
  v6 = 0;
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  v9 = GetCurrentThread();
  SetThreadPriority(v9, -1);
  v10 = *(__int64 (__fastcall **)(CMemoryByteStream *__hidden, __int64, unsigned int, unsigned __int64 *))(*(_QWORD *)a2 + 24LL);
  if ( v10 == CMemoryByteStream::SetFilePointer )
    v11 = CMemoryByteStream::SetFilePointer(a2, 0LL, 0, 0LL);
  else
    v11 = v10(a2, 0LL, 0, 0LL);
  AsyncCompletion = v11;
  if ( v11 < 0 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v23 = 91LL;
LABEL_20:
      WPP_SF_d(v22[2], v23, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, (unsigned int)AsyncCompletion);
    }
  }
  else
  {
    v13 = 0LL;
    while ( 1 )
    {
      v14 = *(unsigned __int64 (__fastcall **)(CMemoryByteStream *__hidden))(*(_QWORD *)a2 + 40LL);
      if ( v14 == CMemoryByteStream::GetSize )
        Size = CMemoryByteStream::GetSize(a2);
      else
        Size = v14(a2);
      if ( v13 >= Size )
      {
        AsyncCompletion = 0;
        goto LABEL_15;
      }
      v25 = (void *)*((_QWORD *)this + 4);
      v16 = *(int (**)(CMemoryByteStream *__hidden, void *, unsigned int, unsigned int *, void *))(*(_QWORD *)a2 + 8LL);
      v17 = v16 == CMemoryByteStream::Read
          ? CMemoryByteStream::Read(a2, Buffer, 0x1000u, dwNumberOfBytesToWrite, v25)
          : ((__int64 (__fastcall *)(struct CByteStream *, _BYTE *, __int64, DWORD *, void *))v16)(
              a2,
              Buffer,
              4096LL,
              dwNumberOfBytesToWrite,
              v25);
      AsyncCompletion = v17;
      if ( v17 < 0 )
        break;
      CHttpRequest::EnterWinHttpRequest(this);
      v18 = WinHttpWriteData(*((HINTERNET *)this + 2), Buffer, dwNumberOfBytesToWrite[0], 0LL);
      LastError = GetLastError();
      CLock::Unlock((CHttpRequest *)((char *)this + 72));
      SetLastError(LastError);
      if ( !v18 )
      {
        v24 = GetLastError();
        AsyncCompletion = ERROR_HR_FROM_WIN32(v24);
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v23 = 93LL;
          goto LABEL_20;
        }
        goto LABEL_15;
      }
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this);
      if ( AsyncCompletion < 0 )
      {
        v22 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v23 = 94LL;
          goto LABEL_20;
        }
        goto LABEL_15;
      }
      v6 += dwNumberOfBytesToWrite[0];
      v27 = 0LL;
      v13 = v6;
      v28 = v6;
      dwNumberOfBytesToWrite[2] = 1;
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v23 = 92LL;
      goto LABEL_20;
    }
  }
LABEL_15:
  v20 = GetCurrentThread();
  SetThreadPriority(v20, ThreadPriority);
  return (unsigned int)AsyncCompletion;
}
