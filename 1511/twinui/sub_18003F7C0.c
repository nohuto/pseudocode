/*
 * XREFs of sub_18003F7C0 @ 0x18003F7C0
 * Callers:
 *     sub_18003EAE0 @ 0x18003EAE0 (sub_18003EAE0.c)
 * Callees:
 *     sub_1800BDBE0 @ 0x1800BDBE0 (sub_1800BDBE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18003F7C0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_1800BDBE0(a1, a2, 0LL);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      retaddr,
      140LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (unsigned int)v2);
  return v3;
}
