/*
 * XREFs of ?EnterTileAnimationDuiBitmapPaintMode@COperationStatusTile@@UEAAJXZ @ 0x1802A4870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::EnterTileAnimationDuiBitmapPaintMode(COperationStatusTile *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 18);
  result = *(_BYTE *)(v1 + 2081) != 0 ? 0x8000FFFF : 0;
  if ( !*(_BYTE *)(v1 + 2081) )
    *(_BYTE *)(v1 + 2081) = 1;
  return result;
}
