/*
 * XREFs of sub_180291D04 @ 0x180291D04
 * Callers:
 *     sub_180291AD8 @ 0x180291AD8 (sub_180291AD8.c)
 *     sub_180299D0C @ 0x180299D0C (sub_180299D0C.c)
 *     sub_1802A0F48 @ 0x1802A0F48 (sub_1802A0F48.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180291D04(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &dword_1805EF1E0) )
    return sub_1801DDEA8(v3 + 8, v4);
  *v2 = v3;
  return 0LL;
}
