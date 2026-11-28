/*
 * XREFs of ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ @ 0x1800F18C0
 * Callers:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CClassicWindow::ShouldHaveAppView(CClassicWindow *this)
{
  return (*((_BYTE *)this + 72) & 3) != 0 && (*((_BYTE *)this + 72) & 8) == 0 || (*((_BYTE *)this + 72) & 5) != 0;
}
