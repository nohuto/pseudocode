/*
 * XREFs of TxfNukeTxfReadOnlyFOCount @ 0x1C00470F0
 * Callers:
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfNukeTxfReadOnlyFOCount(__int64 a1)
{
  __int64 result; // rax

  result = *(_DWORD *)(a1 + 12) >> 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a1 + 4) -= result;
    *(_DWORD *)(a1 + 12) = 1;
  }
  return result;
}
