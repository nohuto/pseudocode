/*
 * XREFs of ?OnError@COperationStatusTile@@UEAAXXZ @ 0x18035EC90
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetProgressToError@COperationStatusTile@@AEAAXXZ @ 0x18036C8C4 (-_SetProgressToError@COperationStatusTile@@AEAAXXZ.c)
 */

void __fastcall COperationStatusTile::OnError(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  COperationStatusTile *v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v2 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v2) )
    COperationStatusTile::_SetProgressToError(v1);
  COperationStatusTile::Release(v2);
}
