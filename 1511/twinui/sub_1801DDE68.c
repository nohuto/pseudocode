/*
 * XREFs of sub_1801DDE68 @ 0x1801DDE68
 * Callers:
 *     sub_1802A17F8 @ 0x1802A17F8 (sub_1802A17F8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801DDE68(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  __int64 v4; // r10

  if ( !sub_180095C50(a2, &dword_18060B150) )
    return sub_1801DDEA8(v3 + 8, v4);
  *v2 = v3;
  return 0LL;
}
