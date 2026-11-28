/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140059CF0
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_14007A310 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_14007A310
      && (qword_14007A318 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      qword_14007A310(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
