/*
 * XREFs of sub_18000A3A8 @ 0x18000A3A8
 * Callers:
 *     sub_18000B6BC @ 0x18000B6BC (sub_18000B6BC.c)
 * Callees:
 *     sub_18000A2C0 @ 0x18000A2C0 (sub_18000A2C0.c)
 *     sub_18000A33C @ 0x18000A33C (sub_18000A33C.c)
 *     sub_18000A40C @ 0x18000A40C (sub_18000A40C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18000A3A8(_QWORD *a1)
{
  int v2; // eax
  int v3; // eax
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  a1[123] = 0LL;
  v2 = sub_18000A40C();
  if ( v2 < 0 )
    sub_180145174(retaddr, 2209LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v2);
  a1[124] = 0LL;
  v3 = sub_18000A2C0((__int64)a1, a1 + 124);
  if ( v3 < 0 )
    sub_180145174(retaddr, 2212LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v3);
  a1[125] = 0LL;
  result = sub_18000A33C((__int64)a1, a1 + 125);
  if ( (int)result < 0 )
    return sub_180145174(
             retaddr,
             2215LL,
             "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
             (unsigned int)result);
  return result;
}
