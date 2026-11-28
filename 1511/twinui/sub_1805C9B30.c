/*
 * XREFs of sub_1805C9B30 @ 0x1805C9B30
 * Callers:
 *     sub_1805C9C44 @ 0x1805C9C44 (sub_1805C9C44.c)
 *     sub_1805C9C70 @ 0x1805C9C70 (sub_1805C9C70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C9B30(__int64 a1, __int64 a2, int *a3, _DWORD *a4)
{
  int v4; // eax
  int v6; // edx
  int v7; // eax
  int v8; // eax

  v4 = *a3;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  v6 = v4 % a4[13];
  v7 = a4[11];
  if ( v6 == 1 )
    *(_DWORD *)a2 -= v7;
  else
    *(_DWORD *)(a2 + 8) += v7;
  v8 = a4[12];
  if ( a3[1] % a4[14] == 1 )
    *(_DWORD *)(a2 + 4) -= v8;
  else
    *(_DWORD *)(a2 + 12) += v8;
  return a2;
}
