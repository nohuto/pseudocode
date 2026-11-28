/*
 * XREFs of sub_1800DC420 @ 0x1800DC420
 * Callers:
 *     sub_1800117D0 @ 0x1800117D0 (sub_1800117D0.c)
 *     sub_1800DC4AC @ 0x1800DC4AC (sub_1800DC4AC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DC420(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = a3;
  sub_180007414(&v11);
  v8 = a1;
  v9[0] = a3;
  sub_180007414(v9);
  v6 = sub_1800D9FE8(a2, a3, (__int64)&v8);
  sub_180008184(v9);
  if ( v6 < 0 )
    sub_1800E45D0(retaddr, 124LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v6);
  else
    v6 = 0;
  sub_180008184(&v11);
  return (unsigned int)v6;
}
