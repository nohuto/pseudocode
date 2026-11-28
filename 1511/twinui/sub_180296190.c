/*
 * XREFs of sub_180296190 @ 0x180296190
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180296190(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 296) == 1 )
  {
    v1 = sub_1800A12C8(a1 + 80, 5u);
    if ( v1 < 0 )
      sub_180145174(
        (int)retaddr,
        387,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v1);
  }
  return 0LL;
}
