/*
 * XREFs of sub_18010CA38 @ 0x18010CA38
 * Callers:
 *     sub_1801065DC @ 0x1801065DC (sub_1801065DC.c)
 *     sub_18011CFEC @ 0x18011CFEC (sub_18011CFEC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18010CA38(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &dword_18060B150) )
    return sub_180096AA0(v3 + 8, v4, v2);
  *v2 = v3;
  return 0LL;
}
