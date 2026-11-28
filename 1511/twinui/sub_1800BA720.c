/*
 * XREFs of sub_1800BA720 @ 0x1800BA720
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_18002923C @ 0x18002923C (sub_18002923C.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 *     sub_1800FC184 @ 0x1800FC184 (sub_1800FC184.c)
 */

__int64 __fastcall sub_1800BA720(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    if ( !*(_BYTE *)(a1 + 48) )
    {
      v8 = -2147024809;
      v10 = 269LL;
      v11 = 2147942487LL;
      goto LABEL_11;
    }
LABEL_5:
    sub_1800FC184(a1 + 40, a3);
    v7 = sub_1800BA980(a1 - 160);
    v8 = v7;
    if ( v7 >= 0 )
      return v8;
    v11 = (unsigned int)v7;
    v10 = 280LL;
LABEL_11:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v11);
    return v8;
  }
  if ( *(_BYTE *)(a1 + 48) )
    goto LABEL_5;
  v5 = sub_1800F9874(a1 + 120, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a1 + 48) = 1;
    goto LABEL_5;
  }
  sub_1800E45D0(
    retaddr,
    274LL,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (unsigned int)v5);
  return v6;
}
