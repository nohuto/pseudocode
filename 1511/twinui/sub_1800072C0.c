/*
 * XREFs of sub_1800072C0 @ 0x1800072C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009DB30 @ 0x18009DB30 (sub_18009DB30.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800072C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v3 = sub_18009DB30(a1 + 576);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      retaddr,
      390LL,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (unsigned int)v3);
  return v4;
}
