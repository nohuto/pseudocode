/*
 * XREFs of ?_GetCopyFileFlagsFromTransferSourceFlags@CFSTransfer@@AEAAKK@Z @ 0x1803CB84C
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803CD5F0 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_GetCopyFileFlagsFromTransferSourceFlags(CFSTransfer *this, int a2)
{
  int v3; // r8d
  int v4; // ecx
  __int16 v5; // ax
  int v6; // edx
  unsigned int v7; // ecx
  __int64 result; // rax

  v3 = ((a2 & 2) == 0) | 8;
  if ( (a2 & 4) == 0 )
    v3 = (a2 & 2) == 0;
  v4 = v3 | 0x400000;
  v5 = a2;
  if ( (a2 & 0x2000) == 0 )
    v4 = v3;
  v6 = v4 | 0x800008;
  if ( (v5 & 0x8000) == 0 )
    v6 = v4;
  v7 = v6 | 0x1000000;
  if ( (a2 & 0x10000) == 0 )
    v7 = v6;
  result = v7 | 4;
  if ( (a2 & 0x400) == 0 )
    return v7;
  return result;
}
