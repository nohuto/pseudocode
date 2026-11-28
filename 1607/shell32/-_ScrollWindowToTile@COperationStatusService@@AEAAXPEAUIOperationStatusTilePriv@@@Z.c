/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1801612C4
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180160C3C (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x1803478DC (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x180160FF0 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall COperationStatusService::_ScrollWindowToTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v3) >= 0 )
      COperationStatusService::_ScrollWindowToTile(this, v3);
  }
}
