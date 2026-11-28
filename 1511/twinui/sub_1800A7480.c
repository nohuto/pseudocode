/*
 * XREFs of sub_1800A7480 @ 0x1800A7480
 * Callers:
 *     sub_18009FD84 @ 0x18009FD84 (sub_18009FD84.c)
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 * Callees:
 *     sub_1800A79A4 @ 0x1800A79A4 (sub_1800A79A4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800A7480(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ++*(_DWORD *)(a1 + 296);
  v1 = sub_1800A79A4(a1 - 80);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      retaddr,
      1364LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v1);
  return v2;
}
