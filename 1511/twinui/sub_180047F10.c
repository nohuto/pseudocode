/*
 * XREFs of sub_180047F10 @ 0x180047F10
 * Callers:
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 *     sub_1800A1ABC @ 0x1800A1ABC (sub_1800A1ABC.c)
 * Callees:
 *     sub_180047F6C @ 0x180047F6C (sub_180047F6C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180047F10(int *a1, __int64 a2)
{
  int v2; // ebx
  int v4; // eax
  unsigned int v5; // esi
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1[1];
  if ( !v2 )
    return 2147947423LL;
  v4 = sub_180047F6C(a1, a2, 1LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      149LL,
      "Shell\\twinui\\ExperienceManagers\\inc\\NavigationLevelOverrideHelper.h",
      (unsigned int)v4);
    return v5;
  }
  else
  {
    if ( v2 == 5 )
      v2 = 4;
    result = 0LL;
    *a1 = v2;
  }
  return result;
}
