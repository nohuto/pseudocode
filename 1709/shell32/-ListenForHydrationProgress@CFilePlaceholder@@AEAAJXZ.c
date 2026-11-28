/*
 * XREFs of ?ListenForHydrationProgress@CFilePlaceholder@@AEAAJXZ @ 0x18037DC30
 * Callers:
 *     _lambda_b9c59366b7b72eef8885827a75bce7b9_::operator() @ 0x1801102C8 (_lambda_b9c59366b7b72eef8885827a75bce7b9_--operator().c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18002EE80 (SHChangeNotifyRegister.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030884 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SHCreateItemFromParsingName @ 0x180032A10 (SHCreateItemFromParsingName.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18007CF98 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$DownloadAndGoUI_HydrationCancelled@AEAK@CloudFilesTelemetry@@SAXAEAK@Z @ 0x18037C598 (--$DownloadAndGoUI_HydrationCancelled@AEAK@CloudFilesTelemetry@@SAXAEAK@Z.c)
 */

__int64 __fastcall CFilePlaceholder::ListenForHydrationProgress(CFilePlaceholder *this)
{
  int *v1; // r14
  unsigned int LastError; // ebx
  void **v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // esi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r8
  const char *v11; // r9
  ITEMIDLIST *pidl; // rsi
  __int64 v13; // rdx
  ULONG v14; // eax
  void *v15; // rcx
  const char *v16; // r9
  void *v17; // rcx
  signed int Error; // eax
  unsigned int v19; // edi
  HWND hwnd; // [rsp+30h] [rbp-30h]
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = (int *)((char *)this + 796);
  if ( !*((_DWORD *)this + 199) )
  {
    v4 = (void **)((char *)this + 808);
    if ( !*((_QWORD *)this + 101) )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 101);
      v5 = SHCreateItemFromParsingName(*((PCWSTR *)this + 16), 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v4);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2F5,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v5);
        return v6;
      }
      v8 = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, char *))(*(_QWORD *)*v4 + 152LL))(
             *v4,
             &PKEY_Size,
             (char *)this + 816);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2F6,
          (__int64)"shell\\shell32\\fileplaceholder.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
    hwnd = (HWND)SHCreateWorkerWindowW(CFilePlaceholder::s_HandleProgress, 0LL, 0LL, 0LL, 0LL, this);
    if ( !hwnd )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x2FB,
               (__int64)"shell\\shell32\\fileplaceholder.cpp",
               v11);
    SHSimpleIDListFromFindDataAndFlags(*((const WCHAR **)this + 16), 0LL, v10, (LPITEMIDLIST *)&pshcne);
    pidl = (ITEMIDLIST *)pshcne.pidl;
    if ( pshcne.pidl )
    {
      pshcne.fRecursive = 0;
      v14 = SHChangeNotifyRegister(hwnd, 32770, 0x2000, 0x410u, 1, &pshcne);
      *v1 = v14;
      if ( v14 )
      {
        while ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 100) + 24LL))(*((_QWORD *)this + 100)) >= 0 )
        {
          if ( SHProcessMessagesUntilEvent(hwnd, *((void **)this + 107), 0x96u) != 258 )
            goto LABEL_21;
        }
        v15 = (void *)*((_QWORD *)this + 103);
        *((_BYTE *)this + 864) = 1;
        if ( !CancelIoEx(v15, (LPOVERLAPPED)this + 26) )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x31F,
                        (__int64)"shell\\shell32\\fileplaceholder.cpp",
                        v16);
          goto LABEL_26;
        }
        CloudFilesTelemetry::DownloadAndGoUI_HydrationCancelled<unsigned long &>(v1);
LABEL_21:
        v17 = (void *)*((_QWORD *)this + 103);
        NumberOfBytesTransferred = 0;
        if ( !GetOverlappedResult(v17, (LPOVERLAPPED)this + 26, &NumberOfBytesTransferred, 1) )
        {
          Error = ResultFromKnownLastError();
          LastError = -2147023901;
          v19 = Error;
          if ( Error == -2147023901 )
            goto LABEL_26;
          if ( Error < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x329,
              (__int64)"shell\\shell32\\fileplaceholder.cpp",
              (const char *)(unsigned int)Error);
            LastError = v19;
            goto LABEL_26;
          }
        }
        LastError = 0;
        goto LABEL_26;
      }
      LastError = -2147024809;
      v13 = 778LL;
    }
    else
    {
      LastError = -2147418113;
      v13 = 769LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\fileplaceholder.cpp",
      (const char *)LastError);
LABEL_26:
    if ( pidl )
      CoTaskMemFree(pidl);
    DestroyWindow(hwnd);
    return LastError;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2EF,
    (__int64)"shell\\shell32\\fileplaceholder.cpp",
    (const char *)0x8000FFFFLL);
  return LastError;
}
