/*
 * XREFs of sub_1802A1920 @ 0x1802A1920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802A1920(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 256) <= 1u )
  {
    v1 = sub_1800A12C8(a1 + 56, 5u);
    if ( v1 < 0 )
      sub_180145174(
        (int)retaddr,
        222,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v1);
  }
  return 0LL;
}
