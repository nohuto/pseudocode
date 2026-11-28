/*
 * XREFs of ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180010538
 * Callers:
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180010830 (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 * Callees:
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001123C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800112F8 (-LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x180011330 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x180011730 (-Attach@CString@@QEAAJPEBG@Z.c)
 *     ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180011F64 (-ERROR_HR_FROM_WIN32@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x180050D1C (--3@YAXPEAX@Z.c)
 *     memset @ 0x18005187C (memset.c)
 *     WPP_SF_Dd @ 0x1801048BC (WPP_SF_Dd.c)
 *     WPP_SF_d @ 0x180104D04 (WPP_SF_d.c)
 */

__int64 __fastcall CHttpRequest::ReceiveResponse(HINTERNET *this, int a2, DWORD a3)
{
  void *v5; // r12
  unsigned __int16 *v6; // r13
  BOOL v7; // ebx
  int AsyncCompletion; // eax
  unsigned int v9; // ebx
  BOOL v10; // ebx
  int v11; // r15d
  void *v12; // rcx
  void *v13; // rcx
  int v14; // eax
  int v16; // eax
  DWORD LastError; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  void *v20; // rcx
  DWORD v21; // eax
  DWORD v22; // eax
  DWORD v23; // eax
  DWORD v24; // eax
  DWORD v25; // eax
  DWORD v26; // eax
  DWORD v27[2]; // [rsp+38h] [rbp-38h] BYREF
  DWORD v28; // [rsp+40h] [rbp-30h] BYREF
  DWORD dwBufferLength; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD lpdwBufferLength; // [rsp+48h] [rbp-28h] BYREF
  int v31; // [rsp+4Ch] [rbp-24h]
  _FILETIME FileTime; // [rsp+50h] [rbp-20h] BYREF
  SYSTEMTIME Buffer; // [rsp+58h] [rbp-18h] BYREF

  lpdwBufferLength = a3;
  dwBufferLength = 0;
  v28 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v31 = 1;
  CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
  v7 = WinHttpReceiveResponse(this[2], 0LL);
  CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
  if ( !v7 )
  {
    LastError = GetLastError();
    AsyncCompletion = ERROR_HR_FROM_WIN32(LastError);
    v9 = AsyncCompletion;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      return v9;
    v19 = 78LL;
LABEL_32:
    WPP_SF_d(v18[2], v19, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, (unsigned int)AsyncCompletion);
    return v9;
  }
  AsyncCompletion = CHttpRequest::WaitForLastAsyncCompletion((CHttpRequest *)this);
  v9 = AsyncCompletion;
  if ( AsyncCompletion < 0 )
  {
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      return v9;
    v19 = 79LL;
    goto LABEL_32;
  }
  dwBufferLength = 4;
  CHttpRequest::EnterWinHttpRequest((CHttpRequest *)this);
  v10 = WinHttpQueryHeaders(this[2], 0x20000013u, 0LL, (char *)this + 868, &dwBufferLength, 0LL);
  if ( !v10 )
    goto LABEL_60;
  if ( a2 )
  {
    v20 = this[2];
    v11 = 0;
    v27[0] = 16;
    v10 = WinHttpQueryHeaders(v20, 0x4000000Bu, 0LL, &Buffer, v27, 0LL);
    if ( v10 )
    {
      if ( !SystemTimeToFileTime(&Buffer, &FileTime)
        && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v22 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 81LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v22);
      }
      *(_FILETIME *)v27 = FileTime;
      this[113] = (HINTERNET)FileTime;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v21 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 80LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v21);
      }
      v10 = 1;
    }
  }
  else
  {
    v11 = 0;
  }
  if ( !lpdwBufferLength )
    goto LABEL_60;
  v12 = this[2];
  lpdwBufferLength = 4;
  if ( !WinHttpQueryHeaders(v12, 0x20000024u, 0LL, this + 114, &lpdwBufferLength, 0LL)
    && GetLastError() != 12150
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v23 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v23);
  }
  v13 = this[2];
  v27[0] = 0;
  if ( WinHttpQueryHeaders(v13, 0x36u, 0LL, 0LL, v27, 0LL)
    || GetLastError() == 122
    && (v6 = (unsigned __int16 *)operator new(v27[0] + 2LL),
        memset(v6, 0, v27[0] + 2LL),
        WinHttpQueryHeaders(this[2], 0x36u, 0LL, v6, v27, 0LL)) )
  {
    v16 = CString::Attach((CString *)(this + 117), v6);
    if ( v16 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          84LL,
          &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
          (unsigned int)v16);
    }
    else
    {
      v31 = 0;
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    v24 = GetLastError();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 83LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v24);
  }
  v10 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, 0LL, &v28, 0LL);
  if ( !v10 )
  {
    if ( GetLastError() != 122
      || (v5 = operator new(v28 + 2LL),
          memset(v5, 0, v28 + 2LL),
          !(v10 = WinHttpQueryHeaders(this[2], 0x16u, 0LL, v5, &v28, 0LL))) )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v25 = GetLastError();
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids, v25);
      }
      v10 = 1;
      v11 = 1;
      goto LABEL_17;
    }
  }
  v14 = CString::Attach((CString *)(this + 115), (const unsigned __int16 *)v5);
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        86LL,
        &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
        (unsigned int)v14);
LABEL_60:
    v11 = 1;
  }
LABEL_17:
  CHttpRequest::LeaveWinHttpRequest((CHttpRequest *)this);
  if ( v10 )
  {
    v9 = 0;
  }
  else
  {
    v26 = GetLastError();
    v9 = ERROR_HR_FROM_WIN32(v26);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        87LL,
        &WPP_28bc919f90f7385e9d02fd8a5fc261bc_Traceguids,
        v9,
        dwBufferLength);
  }
  if ( v5 && v11 )
    operator delete(v5);
  if ( v6 && v31 )
    operator delete(v6);
  return v9;
}
