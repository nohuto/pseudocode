/*
 * XREFs of sub_180367DF0 @ 0x180367DF0
 * Callers:
 *     sub_180367FA8 @ 0x180367FA8 (sub_180367FA8.c)
 *     sub_18036A240 @ 0x18036A240 (sub_18036A240.c)
 *     sub_18036A880 @ 0x18036A880 (sub_18036A880.c)
 *     sub_18036C880 @ 0x18036C880 (sub_18036C880.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180367DF0(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d

  v2 = sub_180095C50(a2, &qword_1806BC6D0);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, &qword_180621D58) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
