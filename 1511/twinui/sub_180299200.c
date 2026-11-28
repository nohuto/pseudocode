/*
 * XREFs of sub_180299200 @ 0x180299200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011E080 @ 0x18011E080 (sub_18011E080.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_180299200(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 404) == 3 )
  {
    v1 = sub_18011E080(a1 + 336);
    if ( v1 < 0 )
      sub_180145174((int)retaddr, 439, (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp", v1);
  }
  return 0LL;
}
