/*
 * XREFs of sub_180262790 @ 0x180262790
 * Callers:
 *     sub_1802627D0 @ 0x1802627D0 (sub_1802627D0.c)
 *     sub_18026EBE4 @ 0x18026EBE4 (sub_18026EBE4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180262790(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, dword_1806B03B0) )
    return sub_18026271C(v3 + 8, v4);
  *v2 = v3;
  return 0LL;
}
