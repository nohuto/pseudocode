/*
 * XREFs of sub_18015A500 @ 0x18015A500
 * Callers:
 *     sub_1805AC300 @ 0x1805AC300 (sub_1805AC300.c)
 * Callees:
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1805AD1D8 @ 0x1805AD1D8 (sub_1805AD1D8.c)
 */

bool __fastcall sub_18015A500(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdi

  v3 = *(_QWORD **)(a1 + 8);
  v6 = 0;
  v7 = v3[1];
  if ( v7 != v3[3] || (v6 = sub_1802EB948(v3, v7 + 1, 0LL), v6 >= 0) )
  {
    ++v3[1];
    v8 = 56LL * v3[1] + *v3 - 56LL;
    if ( v8 )
    {
      *(_OWORD *)v8 = *(_OWORD *)a3;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(a3 + 32);
      *(_QWORD *)(v8 + 48) = *(_QWORD *)(a3 + 48);
    }
  }
  **(_DWORD **)a1 = v6;
  v9 = *(_QWORD *)(a1 + 16);
  if ( (int)sub_1805AD1D8(v9 + 264, a3) >= 0 )
    sub_1802F71C4(v9 + 264, a3);
  return **(_DWORD **)a1 >= 0;
}
