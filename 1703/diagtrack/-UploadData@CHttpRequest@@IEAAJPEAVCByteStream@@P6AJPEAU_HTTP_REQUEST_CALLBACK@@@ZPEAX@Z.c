/*
 * XREFs of ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x18001C988
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18001C46C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 * Callees:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D66C (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D6A0 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?GetSize@CMemoryByteStream@@UEAA_KXZ @ 0x18001DB40 (-GetSize@CMemoryByteStream@@UEAA_KXZ.c)
 *     ?Read@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x18001DB50 (-Read@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180071150 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_D @ 0x180163BD4 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::UploadData(
        CHttpRequest *this,
        struct CByteStream *a2,
        int (*a3)(struct _HTTP_REQUEST_CALLBACK *),
        void *a4)
{
  unsigned int v6; // ebp
  HANDLE CurrentThread; // rax
  int ThreadPriority; // r14d
  HANDLE v9; // rax
  int AsyncCompletion; // ebx
  unsigned __int64 v11; // rbx
  unsigned __int64 (__fastcall *v12)(CMemoryByteStream *__hidden); // rax
  unsigned __int64 Size; // rax
  int (*v14)(CMemoryByteStream *__hidden, void *, unsigned int, unsigned int *, void *); // rax
  int v15; // eax
  BOOL v16; // ebx
  HANDLE v17; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  DWORD LastError; // eax
  void *v22; // [rsp+20h] [rbp-1068h]
  DWORD dwNumberOfBytesToWrite[4]; // [rsp+30h] [rbp-1058h] BYREF
  __int64 v24; // [rsp+40h] [rbp-1048h]
  __int64 v25; // [rsp+48h] [rbp-1040h]
  _BYTE Buffer[4096]; // [rsp+60h] [rbp-1028h] BYREF

  dwNumberOfBytesToWrite[0] = 0;
  v6 = 0;
  CurrentThread = GetCurrentThread();
  ThreadPriority = GetThreadPriority(CurrentThread);
  v9 = GetCurrentThread();
  SetThreadPriority(v9, -1);
  AsyncCompletion = (*(__int64 (__fastcall **)(struct CByteStream *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 24LL))(
                      a2,
                      0LL,
                      0LL,
                      0LL);
  if ( AsyncCompletion < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v20 = 91LL;
LABEL_17:
      WPP_SF_D(v19[2], v20, &WPP_1c90feb445c33ea20efb94a98f4e6996_Traceguids, (unsigned int)AsyncCompletion);
    }
  }
  else
  {
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *(unsigned __int64 (__fastcall **)(CMemoryByteStream *__hidden))(*(_QWORD *)a2 + 40LL);
      if ( v12 == CMemoryByteStream::GetSize )
        Size = CMemoryByteStream::GetSize(a2);
      else
        Size = v12(a2);
      if ( v11 >= Size )
      {
        AsyncCompletion = 0;
        goto LABEL_13;
      }
      v22 = (void *)*((_QWORD *)this + 4);
      v14 = *(int (**)(CMemoryByteStream *__hidden, void *, unsigned int, unsigned int *, void *))(*(_QWORD *)a2 + 8LL);
      v15 = v14 == CMemoryByteStream::Read
          ? CMemoryByteStream::Read(a2, Buffer, 0x1000u, dwNumberOfBytesToWrite, v22)
          : ((__int64 (__fastcall *)(struct CByteStream *, _BYTE *, __int64, DWORD *, void *))v14)(
              a2,
              Buffer,
              4096LL,
              dwNumberOfBytesToWrite,
              v22);
      AsyncCompletion = v15;
      if ( v15 < 0 )
        break;
      CHttpRequest::EnterWinHttpRequest(this);
      v16 = WinHttpWriteData(*((HINTERNET *)this + 2), Buffer, dwNumberOfBytesToWrite[0], 0LL);
      CHttpRequest::LeaveWinHttpRequest(this);
      if ( !v16 )
      {
        LastError = GetLastError();
        AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v20 = 93LL;
          goto LABEL_17;
        }
        goto LABEL_13;
      }
      AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion(this);
      if ( AsyncCompletion < 0 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v20 = 94LL;
          goto LABEL_17;
        }
        goto LABEL_13;
      }
      v6 += dwNumberOfBytesToWrite[0];
      v24 = 0LL;
      v11 = v6;
      v25 = v6;
      dwNumberOfBytesToWrite[2] = 1;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v20 = 92LL;
      goto LABEL_17;
    }
  }
LABEL_13:
  v17 = GetCurrentThread();
  SetThreadPriority(v17, ThreadPriority);
  return (unsigned int)AsyncCompletion;
}
