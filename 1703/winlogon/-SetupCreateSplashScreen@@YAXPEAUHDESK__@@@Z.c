/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z @ 0x140071468
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     <none>
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_140097C20 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_140097C20 && (qword_140097C28 = GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_140097C20)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
