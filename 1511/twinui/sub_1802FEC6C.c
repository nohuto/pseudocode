/*
 * XREFs of sub_1802FEC6C @ 0x1802FEC6C
 * Callers:
 *     sub_1802FE59C @ 0x1802FE59C (sub_1802FE59C.c)
 *     sub_1802FF260 @ 0x1802FF260 (sub_1802FF260.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1802FEC6C(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d

  v2 = sub_180095C50(a2, dword_1806B7AB8);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, dword_1806B7B70) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
