/*
 * XREFs of ?_ReduceDesiredAccess@CFSTransfer@@AEAA_NPEAK@Z @ 0x18045A294
 * Callers:
 *     ?_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z @ 0x180459590 (-_ModifyCreateFileParameters@CFSTransfer@@AEAAJKPEAK0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CFSTransfer::_ReduceDesiredAccess(CFSTransfer *this, unsigned int *a2)
{
  char result; // al

  result = 0;
  if ( *a2 != 0x80000000 )
  {
    *a2 = 0x80000000;
    return 1;
  }
  return result;
}
