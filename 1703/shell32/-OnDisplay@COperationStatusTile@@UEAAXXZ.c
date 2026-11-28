/*
 * XREFs of ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1802A6470
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800D49B4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1802AD5F4 (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnDisplay(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v2; // rbx
  COperationStatusTile *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (COperationStatusTile *)((char *)this - 56);
  v3 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v3, a2, 6u)
    && (int)COperationStatusTile::_UpdateStatusElements((DirectUI::Element **)v2, 1) >= 0 )
  {
    COperationStatusTile::_ExecuteOnDisplay(v2);
  }
  COperationStatusTile::Release(v3);
}
