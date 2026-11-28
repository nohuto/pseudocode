/*
 * XREFs of sub_180007010 @ 0x180007010
 * Callers:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180007010(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18009D988(a1 + 488);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      359LL,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (unsigned int)v1);
  return v2;
}
