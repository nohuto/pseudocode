/*
 * XREFs of ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x18043BEC0
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18043DF2C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(CFSTransfer *this, __int16 a2)
{
  unsigned int v2; // ecx

  v2 = (a2 & 2) == 0;
  if ( (a2 & 4) != 0 )
    v2 |= 8u;
  if ( (a2 & 0x2000) != 0 )
    v2 |= 0x400000u;
  if ( (a2 & 0x400) != 0 )
    v2 |= 4u;
  return v2;
}
