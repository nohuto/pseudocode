/*
 * XREFs of sub_18003EBE0 @ 0x18003EBE0
 * Callers:
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 * Callees:
 *     sub_18003F7E8 @ 0x18003F7E8 (sub_18003F7E8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18003EBE0(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  v2 = sub_18003F7E8(a2, &v6);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 441LL, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", (unsigned int)v2);
  return v3;
}
