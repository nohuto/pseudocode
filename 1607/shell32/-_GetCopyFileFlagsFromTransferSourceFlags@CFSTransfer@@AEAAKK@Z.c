/*
 * XREFs of ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x18045810C
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(CFSTransfer *this, __int16 a2)
{
  unsigned int result; // eax

  result = (a2 & 2) == 0;
  if ( (a2 & 4) != 0 )
    result |= 8u;
  if ( (a2 & 0x2000) != 0 )
    result |= 0x400000u;
  if ( (a2 & 0x400) != 0 )
    result |= 4u;
  return result;
}
