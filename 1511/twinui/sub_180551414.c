/*
 * XREFs of sub_180551414 @ 0x180551414
 * Callers:
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_1805511CC @ 0x1805511CC (sub_1805511CC.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 *     sub_180551754 @ 0x180551754 (sub_180551754.c)
 *     sub_180551978 @ 0x180551978 (sub_180551978.c)
 *     sub_1805A1A64 @ 0x1805A1A64 (sub_1805A1A64.c)
 *     sub_1805AA2E0 @ 0x1805AA2E0 (sub_1805AA2E0.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 * Callees:
 *     sub_18004DAE4 @ 0x18004DAE4 (sub_18004DAE4.c)
 */

__int64 __fastcall sub_180551414(__int64 a1, __int64 a2, LONG a3)
{
  bool v3; // sf
  unsigned __int32 v4; // ebx
  __int128 v5; // xmm0
  int v6; // eax
  unsigned __int32 v7; // ecx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  LONG v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(int *)a1 < 0;
  v4 = a3;
  v11 = a3;
  if ( !v3 )
  {
    v5 = *(_OWORD *)a2;
    v10 = *(_DWORD *)(a2 + 16);
    v9 = v5;
    v6 = sub_18004DAE4((__int64 *)(a1 + 16), &v9, &v11);
    v7 = v11;
    if ( v6 < 0 )
      return v4;
    return v7;
  }
  return v4;
}
