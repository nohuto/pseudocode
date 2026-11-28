/*
 * XREFs of sub_18001CFA0 @ 0x18001CFA0
 * Callers:
 *     sub_18016E5F0 @ 0x18016E5F0 (sub_18016E5F0.c)
 * Callees:
 *     sub_18009D988 @ 0x18009D988 (sub_18009D988.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001CFA0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18009D988(a1 + 112);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      136LL,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (unsigned int)v1);
  return v2;
}
