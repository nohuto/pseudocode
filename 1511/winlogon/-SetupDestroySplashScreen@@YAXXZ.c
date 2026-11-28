/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140027468
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_14007A318 )
    {
      qword_14007A318(qword_14007A318);
      v0 = hLibModule;
    }
    FreeLibrary(v0);
    hLibModule = 0LL;
    qword_14007A310 = 0LL;
    qword_14007A318 = 0LL;
  }
}
