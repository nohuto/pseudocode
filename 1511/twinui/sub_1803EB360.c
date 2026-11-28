/*
 * XREFs of sub_1803EB360 @ 0x1803EB360
 * Callers:
 *     sub_1803EAAE0 @ 0x1803EAAE0 (sub_1803EAAE0.c)
 *     sub_1803EAFB0 @ 0x1803EAFB0 (sub_1803EAFB0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803EA820 @ 0x1803EA820 (sub_1803EA820.c)
 */

__int64 __fastcall sub_1803EB360(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = *(_QWORD *)(a1 + 296);
  v2 = v12;
  sub_180007414(&v12);
  v10[0] = v2;
  sub_180007414(v10);
  v5 = *a2;
  v10[1] = (__int64)a2;
  v6 = (_QWORD *)(*(__int64 (__fastcall **)(__int64 *))(v5 + 24))(a2);
  v7 = sub_1803EA820(v6, v10, a1);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = 0;
  else
    sub_1800E45D0((int)retaddr, 406, (int)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v7);
  sub_180007844(&v12);
  return v8;
}
