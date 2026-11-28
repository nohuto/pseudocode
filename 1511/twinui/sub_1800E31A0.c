/*
 * XREFs of sub_1800E31A0 @ 0x1800E31A0
 * Callers:
 *     sub_180023278 @ 0x180023278 (sub_180023278.c)
 *     sub_1800D9FE8 @ 0x1800D9FE8 (sub_1800D9FE8.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011D2A0 @ 0x18011D2A0 (sub_18011D2A0.c)
 */

__int64 __fastcall sub_1800E31A0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v8 = a1 & -(__int64)(a1 != 64);
  v3 = sub_18011D2A0(a3, &v8, &v7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 362LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v3);
  return v4;
}
