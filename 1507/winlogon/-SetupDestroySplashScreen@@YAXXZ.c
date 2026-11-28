/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x14001039C
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_1400792A8 )
    {
      qword_1400792A8(qword_1400792A8);
      v0 = hLibModule;
    }
    FreeLibrary(v0);
    hLibModule = 0LL;
    qword_1400792A0 = 0LL;
    qword_1400792A8 = 0LL;
  }
}
