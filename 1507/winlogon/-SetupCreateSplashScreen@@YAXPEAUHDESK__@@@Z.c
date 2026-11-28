/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x1400586A0
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_1400792A0 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400792A0
      && (qword_1400792A8 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      qword_1400792A0(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
