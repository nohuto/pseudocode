/*
 * XREFs of sub_180330E24 @ 0x180330E24
 * Callers:
 *     sub_180314CE0 @ 0x180314CE0 (sub_180314CE0.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180341A88 @ 0x180341A88 (sub_180341A88.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 */

__int64 __fastcall sub_180330E24(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = a2;
  if ( a2 )
    v2 = -(__int64)(StrCmpCW((LPCWSTR)a2, L"daa7939a-17b6-4c79-b7bf-62774e9b91ec") != 0) & a2;
  sub_1800C58B0(a1 + 528, v2, 0xFFFFFFFFFFFFFFFFuLL);
  return sub_1803330BC(a1);
}
