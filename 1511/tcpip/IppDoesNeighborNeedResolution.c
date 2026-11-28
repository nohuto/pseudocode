/*
 * XREFs of IppDoesNeighborNeedResolution @ 0x1C0150FF8
 * Callers:
 *     IppIpsPrepareNblForBatchSend @ 0x1C01606C4 (IppIpsPrepareNblForBatchSend.c)
 * Callees:
 *     <none>
 */

char __fastcall IppDoesNeighborNeedResolution(_DWORD *a1, __int64 a2)
{
  if ( a1[16] == 5 )
  {
    if ( (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) - a1[8] <= *(_DWORD *)(a2 + 436) )
      goto LABEL_3;
  }
  else if ( a1[16] == 6 )
  {
LABEL_3:
    a1[7] = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    return 0;
  }
  return 1;
}
