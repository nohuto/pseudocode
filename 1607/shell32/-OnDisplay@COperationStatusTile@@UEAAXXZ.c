/*
 * XREFs of ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x180164220
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1801604B4 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x1801645B4 (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 */

void __fastcall COperationStatusTile::OnDisplay(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2)
    && (int)COperationStatusTile::_UpdateStatusElements(v1, 1) >= 0 )
  {
    COperationStatusTile::_ExecuteOnDisplay(v1);
  }
  COperationStatusTile::Release(v2);
}
