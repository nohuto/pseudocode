/*
 * XREFs of ?UpdateAnimationFrame@COperationStatusTile@@UEAAJ_K@Z @ 0x1803477D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801662D0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z @ 0x18045FC34 (-UpdateAnimationFrame@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJ_K@Z.c)
 */

__int64 __fastcall COperationStatusTile::UpdateAnimationFrame(COperationStatusTile *this, unsigned __int64 a2)
{
  CopyTileAnimationUtils::CTileAnimationManager *v3; // rcx
  unsigned int updated; // edi

  _InterlockedIncrement((volatile signed __int32 *)this + 10);
  v3 = (CopyTileAnimationUtils::CTileAnimationManager *)*((_QWORD *)this + 62);
  updated = -2147467259;
  if ( *(_QWORD *)v3 )
    updated = CopyTileAnimationUtils::CTileAnimationManager::UpdateAnimationFrame(v3, a2);
  COperationStatusTile::Release((COperationStatusTile *)((char *)this - 24));
  return updated;
}
