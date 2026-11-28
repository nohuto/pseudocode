/*
 * XREFs of sub_1800C2B60 @ 0x1800C2B60
 * Callers:
 *     sub_18011C62C @ 0x18011C62C (sub_18011C62C.c)
 * Callees:
 *     sub_1800C22A4 @ 0x1800C22A4 (sub_1800C22A4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800C2B60(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800C22A4(a1 - 64);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 228LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v1);
  return v2;
}
