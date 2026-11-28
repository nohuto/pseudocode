/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140003370
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_140097C28 )
    {
      qword_140097C28();
      v0 = hLibModule;
    }
    FreeLibrary(v0);
    hLibModule = 0LL;
    qword_140097C20 = 0LL;
    qword_140097C28 = 0LL;
  }
}
