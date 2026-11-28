/*
 * XREFs of sub_18039CB90 @ 0x18039CB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039CB90(__int64 a1, _OWORD *a2, _OWORD *a3, int a4, int a5, int a6, char a7)
{
  __int64 v7; // r10
  unsigned int v8; // ecx
  __int128 v9; // xmm1

  v7 = *(_QWORD *)(a1 + 128);
  v8 = 0;
  if ( v7 )
  {
    *(_OWORD *)(v7 + 24) = *a2;
    *(_OWORD *)(v7 + 40) = a2[1];
    *(_OWORD *)(v7 + 56) = *a3;
    v9 = a3[1];
    *(_DWORD *)(v7 + 92) = a5;
    *(_DWORD *)(v7 + 96) = a6;
    *(_BYTE *)(v7 + 101) = a7;
    *(_OWORD *)(v7 + 72) = v9;
    *(_DWORD *)(v7 + 88) = a4;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v8;
}
