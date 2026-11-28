/*
 * XREFs of sub_18000BC94 @ 0x18000BC94
 * Callers:
 *     sub_18000C8E0 @ 0x18000C8E0 (sub_18000C8E0.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_18028DA60 @ 0x18028DA60 (sub_18028DA60.c)
 * Callees:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18000BC94(unsigned __int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_BYTE *)(a1 + 382) = 0;
  v4 = a1;
  v1 = sub_18000DED4(a1 + 280, &v4);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      2568LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}
