/*
 * XREFs of ?GetTransitionType@COperationStatusTile@@UEAAJPEAW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802A5300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::GetTransitionType(
        COperationStatusTile *this,
        enum CopyTileAnimationUtils::ANIM_TRANSITION_TYPE *a2)
{
  __int64 v2; // rax
  int v3; // ecx
  int *v4; // r8

  v2 = *((_QWORD *)this + 62);
  v3 = 0;
  v4 = *(int **)(v2 + 8);
  if ( v4 )
    v3 = *v4;
  *(_DWORD *)a2 = v3;
  return 0LL;
}
