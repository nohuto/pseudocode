/*
 * XREFs of ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x1800DD6E0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ILLoadFromStreamEx @ 0x18000B5F0 (ILLoadFromStreamEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AbortStartup@@YAHXZ @ 0x1804A8220 (-AbortStartup@@YAHXZ.c)
 *     ?_IsRestart@@YA_NXZ @ 0x1804A89E8 (-_IsRestart@@YA_NXZ.c)
 */

void CDesktopBrowser::_CreateSavedWindows(void)
{
  HKEY v0; // rax
  HKEY v1; // r14
  unsigned int v2; // r15d
  IStream *v3; // rax
  IStream *v4; // rsi
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-D0h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C8h] BYREF
  int v7; // [rsp+48h] [rbp-C0h] BYREF
  int v8; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v9; // [rsp+50h] [rbp-B8h] BYREF
  int v10; // [rsp+54h] [rbp-B4h] BYREF
  _BYTE v11[8]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[24]; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR pszValue[80]; // [rsp+78h] [rbp-90h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)1);
  v1 = v0;
  if ( v0 )
  {
    if ( SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"PersistBrowsers",
           0)
      || _IsRestart() )
    {
      v9 = 0;
      v10 = 4;
      if ( !(unsigned int)SHGetValueGoodBootW(v1, 0LL, L"Count", 0LL, &v9, &v10) )
      {
        v2 = v9;
        while ( (--v2 & 0x80000000) == 0 && !(unsigned int)AbortStartup() )
        {
          if ( (int)StringCchPrintfW(pszValue, 0x50uLL, L"%d", v2) >= 0 )
          {
            v3 = SHOpenRegStream2W(v1, 0LL, pszValue, 0);
            v4 = v3;
            if ( v3 )
            {
              if ( ((int (__fastcall *)(IStream *, int *, __int64))v3->lpVtbl->Read)(v3, &v8, 2LL) >= 0
                && (_WORD)v8 == 0xFFFF
                && ((int (__fastcall *)(IStream *, int *, __int64))v4->lpVtbl->Read)(v4, &v7, 2LL) >= 0
                && (_WORD)v7 == 0x8003
                && ((int (__fastcall *)(IStream *, _BYTE *, __int64))v4->lpVtbl->Read)(v4, v11, 4LL) >= 0
                && ILLoadFromStreamEx(v4, &pidl) >= 0 )
              {
                if ( ((int (__fastcall *)(IStream *, _BYTE *, __int64))v4->lpVtbl->Read)(v4, v12, 16LL) >= 0
                  && CoCreateInstance(
                       &CLSID_ExplorerLauncher,
                       0LL,
                       1u,
                       &GUID_5ac8c8f7_1cc7_46cb_8d7d_3cf14b64868c,
                       (LPVOID *)SecuritySet) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, LPITEMIDLIST, __int64, _BYTE *, int))(**(_QWORD **)SecuritySet + 40LL))(
                    *(_QWORD *)SecuritySet,
                    pidl,
                    1LL,
                    v12,
                    10);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
                }
                CoTaskMemFree(pidl);
              }
              ((void (__fastcall *)(IStream *))v4->lpVtbl->Release)(v4);
            }
          }
        }
      }
    }
    SHDeleteKeyW(v1, 0LL);
    RegCloseKey(v1);
  }
}
