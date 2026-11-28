/*
 * XREFs of sub_180367DA4 @ 0x180367DA4
 * Callers:
 *     sub_180367F0C @ 0x180367F0C (sub_180367F0C.c)
 *     sub_18036A1B0 @ 0x18036A1B0 (sub_18036A1B0.c)
 *     sub_18036A7F0 @ 0x18036A7F0 (sub_18036A7F0.c)
 *     sub_18036C7F0 @ 0x18036C7F0 (sub_18036C7F0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180367DA4(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d

  v2 = sub_180095C50(a2, dword_1806BC6E0);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, &qword_180621D58) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
