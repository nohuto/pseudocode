/*
 * XREFs of ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x18001C220
 * Callers:
 *     ?Unregister@TabletModeChangeRegistration@@UEAAXXZ @ 0x18001BEB0 (-Unregister@TabletModeChangeRegistration@@UEAAXXZ.c)
 * Callees:
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x1800E6280 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall TabletModeController::UnregisterForTabletModeChanges(TabletModeController *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister((TabletModeController *)((char *)this + 480), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v2,
      v5);
  return v3;
}
