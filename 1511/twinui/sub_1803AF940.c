/*
 * XREFs of sub_1803AF940 @ 0x1803AF940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AF940(__int64 a1, _OWORD *a2, _OWORD *a3, int a4, int a5)
{
  __int64 v5; // r10
  unsigned int v6; // ecx
  __int128 v7; // xmm1

  v5 = *(_QWORD *)(a1 + 120);
  v6 = 0;
  if ( v5 )
  {
    *(_OWORD *)(v5 + 24) = *a2;
    *(_OWORD *)(v5 + 40) = a2[1];
    *(_OWORD *)(v5 + 56) = *a3;
    v7 = a3[1];
    *(_DWORD *)(v5 + 96) = -1;
    *(_DWORD *)(v5 + 88) = a4;
    *(_OWORD *)(v5 + 72) = v7;
    *(_DWORD *)(v5 + 92) = a5;
    *(_BYTE *)(v5 + 101) = 1;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v6;
}
