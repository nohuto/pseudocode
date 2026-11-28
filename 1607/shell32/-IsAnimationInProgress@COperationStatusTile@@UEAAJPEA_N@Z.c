/*
 * XREFs of ?IsAnimationInProgress@COperationStatusTile@@UEAAJPEA_N@Z @ 0x180164EC0
 * Callers:
 *     ?_SetDetailsButtonState@COperationStatusService@@AEAAXXZ @ 0x1801613F8 (-_SetDetailsButtonState@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTile::IsAnimationInProgress(COperationStatusTile *this, bool *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = **((_QWORD **)this + 62) != 0LL;
  return result;
}
