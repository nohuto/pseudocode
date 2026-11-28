/*
 * XREFs of ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18027C0F0
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x18027B524 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     SHGetFileNameFromBrowse @ 0x18027C6D0 (SHGetFileNameFromBrowse.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     BindCtx_RegisterObjectParams @ 0x1800C82D0 (BindCtx_RegisterObjectParams.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     FilterSpecFromMultiSz @ 0x180564818 (FilterSpecFromMultiSz.c)
 */

__int64 __fastcall _GetFileNameFromBrowsePszOnly(
        HWND a1,
        char *a2,
        unsigned int a3,
        char *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        int a8)
{
  __int64 v10; // r13
  int String; // esi
  IBindCtx *v12; // r14
  HCURSOR CursorW; // rax
  HCURSOR v14; // rsi
  unsigned int v15; // esi
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-B8h] BYREF
  IBindCtx *pbc; // [rsp+50h] [rbp-B0h] BYREF
  void *v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h] BYREF
  IID rclsid; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  const wchar_t *v24; // [rsp+80h] [rbp-80h]
  WCHAR *v25; // [rsp+88h] [rbp-78h]
  const WCHAR *v26; // [rsp+90h] [rbp-70h]
  _WORD v27[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v28[64]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[64]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszPath[264]; // [rsp+1F0h] [rbp+F0h] BYREF

  v10 = a3;
  String = SHRegGetStringExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
             L"FileOpenDialog",
             2u,
             v27,
             0x27u);
  if ( String >= 0 )
  {
    if ( (unsigned int)GUIDFromStringW(v27, &rclsid) )
    {
      *(_QWORD *)SecuritySet = 0LL;
      String = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_42f85136_db7e_439c_85f1_e4075d135fc8, (LPVOID *)SecuritySet);
      if ( String >= 0 )
      {
        StringCchCopyW((char *)pszPath, 260LL, a2);
        PathRemoveArgsW(pszPath);
        PathRemoveFileSpecW(pszPath);
        if ( !pszPath[0] && a4 )
          StringCchCopyW((char *)pszPath, 260LL, a4);
        v24 = 0LL;
        hMem = L"Parse Prefer Folder Browsing";
        pbc = 0LL;
        String = BindCtx_RegisterObjectParams(0LL, (__int64)&hMem, 1u, (CThreadBindCtx **)&pbc);
        if ( String >= 0 )
        {
          v12 = pbc;
          if ( pszPath[0] )
          {
            CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
            v14 = SetCursor(CursorW);
            if ( SHCreateItemFromParsingName(pszPath, v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, void *))(**(_QWORD **)SecuritySet + 96LL))(*(_QWORD *)SecuritySet, v20);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
            }
            SetCursor(v14);
          }
          if ( a6 )
          {
            if ( (int)FilterSpecFromMultiSz(a6, &hMem, &pbc) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD, HLOCAL))(**(_QWORD **)SecuritySet + 32LL))(
                *(_QWORD *)SecuritySet,
                (unsigned int)pbc,
                hMem);
              LocalFree(hMem);
            }
          }
          else
          {
            LoadStringW(g_hinst, 0x8590u, Buffer, 64);
            LoadStringW(g_hinst, 0x8591u, v28, 64);
            hMem = Buffer;
            v24 = L"*.exe;*.pif;*.com;*.bat;*.cmd";
            v25 = v28;
            v26 = L"*.*";
            (*(void (__fastcall **)(_QWORD, __int64, HLOCAL *))(**(_QWORD **)SecuritySet + 32LL))(
              *(_QWORD *)SecuritySet,
              2LL,
              &hMem);
          }
          (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 176LL))(
            *(_QWORD *)SecuritySet,
            a5);
          if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)SecuritySet + 80LL))(*(_QWORD *)SecuritySet, &v21) >= 0 )
          {
            if ( a8 )
              v15 = v21 & 0xFFEFFFFF;
            else
              v15 = v21 | 0x100000;
            v21 = v15 | 0x40;
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)SecuritySet + 72LL))(
              *(_QWORD *)SecuritySet,
              v15 | 0x40);
          }
          (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**(_QWORD **)SecuritySet + 136LL))(
            *(_QWORD *)SecuritySet,
            a7);
          String = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     a1);
          if ( String >= 0 )
          {
            String = (*(__int64 (__fastcall **)(_QWORD, IBindCtx **))(**(_QWORD **)SecuritySet + 160LL))(
                       *(_QWORD *)SecuritySet,
                       &pbc);
            if ( String >= 0 )
            {
              String = ((__int64 (__fastcall *)(IBindCtx *, __int64, HLOCAL *))pbc->lpVtbl->ReleaseBoundObjects)(
                         pbc,
                         2147844096LL,
                         &hMem);
              if ( String >= 0 )
              {
                String = StringCchCopyW(a2, v10, (char *)hMem);
                CoTaskMemFree(hMem);
              }
              ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
            }
          }
          ((void (__fastcall *)(IBindCtx *))v12->lpVtbl->Release)(v12);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)String;
}
