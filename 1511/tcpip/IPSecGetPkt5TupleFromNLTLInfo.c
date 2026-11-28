/*
 * XREFs of IPSecGetPkt5TupleFromNLTLInfo @ 0x1C007DFE4
 * Callers:
 *     IPSecIsOnlyActiveIPsec @ 0x1C016A7C0 (IPSecIsOnlyActiveIPsec.c)
 *     IPSecDetermineSecureFilterMatch @ 0x1C01F1884 (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IPSecGetPkt5TupleFromNLTLInfo(int a1, unsigned int **a2, _WORD *a3, _DWORD *a4)
{
  __int64 result; // rax

  memset(a4, 0, 0x40uLL);
  if ( a1 )
  {
    *a4 = 6;
    *(_OWORD *)(a4 + 1) = *(_OWORD *)**((_QWORD **)*a2 + 2);
    *(_OWORD *)(a4 + 5) = *(_OWORD *)a2[2];
  }
  else
  {
    *a4 = 4;
    a4[1] = _byteswap_ulong(***((_DWORD ***)*a2 + 2));
    a4[2] = _byteswap_ulong(*a2[2]);
  }
  *((_WORD *)a4 + 26) = *a3;
  *((_WORD *)a4 + 27) = a3[1];
  *((_BYTE *)a4 + 56) = 6;
  result = *(_QWORD *)(*((_QWORD *)*a2 + 1) + 16LL);
  *((_QWORD *)a4 + 5) = result;
  return result;
}
