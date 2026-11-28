/*
 * XREFs of sub_1805C1610 @ 0x1805C1610
 * Callers:
 *     sub_1801712A0 @ 0x1801712A0 (sub_1801712A0.c)
 * Callees:
 *     sub_1805C03C8 @ 0x1805C03C8 (sub_1805C03C8.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C114C @ 0x1805C114C (sub_1805C114C.c)
 *     sub_1805C1820 @ 0x1805C1820 (sub_1805C1820.c)
 */

__int64 __fastcall sub_1805C1610(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v5; // [rsp+30h] [rbp-50h] BYREF
  __int128 v6; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-30h]
  int v9; // [rsp+B0h] [rbp+30h]
  __int64 v10; // [rsp+B8h] [rbp+38h] BYREF

  v2 = 0;
  v8 = 0LL;
  v6 = 0LL;
  if ( (int)sub_1805C0910(a1, a2, 0, (__int64)v7, (__int64)&v6, 0LL) >= 0 )
  {
    v2 = v6 == 0;
    if ( *(_DWORD *)(a1 + 492) == DWORD2(v6) )
      v2 |= 2u;
  }
  if ( (int)sub_1805C1820(a1) >= 0
    && (int)sub_1805C03C8(a1 + 64, &v10) >= 0
    && (int)sub_1805C114C((_QWORD *)(a1 + 64), &v5) >= 0 )
  {
    if ( v8 == v10 && !v9 )
      v2 |= 4u;
    if ( v8 == v5 && *(_DWORD *)(a1 + 492) - (int)v6 <= *(_DWORD *)(a1 + 196) )
      v2 |= 8u;
  }
  return v2;
}
