/*
 * XREFs of ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18041FBA4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CheckWinIniForAssocs @ 0x18001DA20 (CheckWinIniForAssocs.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x180078784 (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     CTaskEnumHKCR_Create @ 0x1800BB380 (CTaskEnumHKCR_Create.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::_SetupAppRan(CDesktopBrowser *this)
{
  HKEY v2; // rax
  HKEY v3; // rbx
  __int64 v4; // rcx
  void *v5; // [rsp+30h] [rbp-308h] BYREF
  WCHAR ReturnedString[104]; // [rsp+40h] [rbp-2F8h] BYREF
  WCHAR pszPath[264]; // [rsp+110h] [rbp-228h] BYREF

  GetWindowsDirectoryW(pszPath, 0x104u);
  if ( PathCchAppend(pszPath, 0x104uLL, L"123r5.ini") >= 0 )
  {
    if ( (unsigned int)PathFileExistsAndAttributesW(pszPath, 0LL) )
    {
      GetPrivateProfileStringW(L"Country", L"driver", &::pszPath, ReturnedString, 0x64u, L"123r5.ini");
      if ( !ReturnedString[0] )
        WritePrivateProfileStringW(L"Country", L"driver", L"L1WUSF", L"123r5.ini");
    }
  }
  SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup");
  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)0x5021);
  v3 = v2;
  if ( v2 )
  {
    SHDeleteKeyA(v2, 0LL);
    RegCloseKey(v3);
  }
  NotifyRedirectedStringChange(0LL);
  if ( CDesktopBrowser::_InitScheduler(this) >= 0 && (int)CTaskEnumHKCR_Create(&v5) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, void *, GUID *, _QWORD, int))(**((_QWORD **)this + 58) + 24LL))(
      *((_QWORD *)this + 58),
      v5,
      &CLSID_QueryAssociations,
      0LL,
      0x10000000);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CheckWinIniForAssocs(v4);
}
