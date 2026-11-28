/*
 * XREFs of sub_18003FB40 @ 0x18003FB40
 * Callers:
 *     sub_18003F250 @ 0x18003F250 (sub_18003F250.c)
 * Callees:
 *     sub_18003FB74 @ 0x18003FB74 (sub_18003FB74.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18003FB40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_18003FB74(a1, *(_QWORD *)(a1 + 16), a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0(
      retaddr,
      41LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      (unsigned int)v4);
  return v5;
}
