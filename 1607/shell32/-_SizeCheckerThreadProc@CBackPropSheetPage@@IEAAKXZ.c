/*
 * XREFs of ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804D0048
 * Callers:
 *     ?SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z @ 0x1804CE2D0 (-SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804CD488 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804CE260 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804CE92C (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804CEB30 (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804CECDC (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804CEE20 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804CEEE0 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SizeCheckerThreadProc(CBackPropSheetPage *this)
{
  HANDLE CurrentThread; // rax
  CBackPropSheetPage *v3; // rcx
  CBackPropSheetPage *v4; // rcx
  CBackPropSheetPage *v5; // rcx
  CBackPropSheetPage *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v10[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_BackPropSheet_SizeCheckerThread_Start);
  v10[0] = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Setup",
         L"SharedDir",
         2u,
         Buffer,
         0x104u) < 0
    && !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    Buffer[0] = 0;
  }
  CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v10, 0);
  Buffer[0] = 0;
  GetWallpaperDirName(Buffer, 260);
  if ( Buffer[0] )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v10, 1);
  if ( !(unsigned int)SHGetFolderPathEx(&FOLDERID_Pictures, 0LL, 0LL, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v10, 1);
  if ( !(unsigned int)SHGetFolderPathEx(&FOLDERID_PublicPictures, 0LL, 0LL, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v10, 1);
  if ( CBackPropSheetPage::_GetPlus98ThemesDir(v3, Buffer) >= 0
    || CBackPropSheetPage::_GetPlus95ThemesDir(v4, Buffer) >= 0
    || CBackPropSheetPage::_GetKidsThemesDir(v5, Buffer) >= 0
    || CBackPropSheetPage::_GetHardDirThemesDir(v6, Buffer) >= 0 )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, v10, 1);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 694);
  v7 = *((_QWORD *)this + 695);
  *((_QWORD *)this + 695) = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *((_DWORD *)this + 1384) = 1;
  CBackPropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v8, &ShellTask_BackPropSheet_SizeCheckerThread_Stop);
  return 0LL;
}
