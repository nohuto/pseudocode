/*
 * XREFs of sub_18020BDC4 @ 0x18020BDC4
 * Callers:
 *     sub_180207780 @ 0x180207780 (sub_180207780.c)
 *     sub_180207820 @ 0x180207820 (sub_180207820.c)
 *     sub_18020F160 @ 0x18020F160 (sub_18020F160.c)
 *     sub_18025E5D0 @ 0x18025E5D0 (sub_18025E5D0.c)
 *     sub_1803DE770 @ 0x1803DE770 (sub_1803DE770.c)
 *     sub_1804061E0 @ 0x1804061E0 (sub_1804061E0.c)
 *     sub_180422BE0 @ 0x180422BE0 (sub_180422BE0.c)
 *     sub_180462560 @ 0x180462560 (sub_180462560.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18020BDC4(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9

  if ( !sub_180095C50(a2, &xmmword_18061D4D0) )
    return 2147500034LL;
  *v2 = v3;
  return 0LL;
}
