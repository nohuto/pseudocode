/*
 * XREFs of ?SetupDestroySplashScreen@@YAXXZ @ 0x140028BA8
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002E560 (_guard_dispatch_icall_nop.c)
 */

void SetupDestroySplashScreen(void)
{
  HMODULE v0; // rcx

  v0 = hLibModule;
  if ( hLibModule )
  {
    if ( qword_140090768 )
    {
      qword_140090768();
      v0 = hLibModule;
    }
    FreeLibrary(v0);
    hLibModule = 0LL;
    qword_140090760 = 0LL;
    qword_140090768 = 0LL;
  }
}
