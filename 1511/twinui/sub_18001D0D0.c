/*
 * XREFs of sub_18001D0D0 @ 0x18001D0D0
 * Callers:
 *     sub_18016E5A0 @ 0x18016E5A0 (sub_18016E5A0.c)
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18001D0D0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v3 = sub_18009DB30(a1 + 112);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      retaddr,
      131LL,
      "shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (unsigned int)v3);
  return v4;
}
