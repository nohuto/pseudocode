/*
 * XREFs of sub_1802A1420 @ 0x1802A1420
 * Callers:
 *     sub_1802A1970 @ 0x1802A1970 (sub_1802A1970.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802A1420(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0x90uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805EED80;
  v5[1] = *(_OWORD *)&dword_1805F6D10;
  v5[2] = *(_OWORD *)&dword_1805EF1E0;
  v5[3] = xmmword_180612A98;
  v5[4] = xmmword_180612A88;
  v5[5] = xmmword_1805F6BE8;
  v5[6] = xmmword_1806AF4E0;
  v5[7] = *(_OWORD *)&dword_18060B150;
  v5[8] = *(_OWORD *)&dword_18060B130;
  *a2 = 9;
  *a3 = v5;
  return 0LL;
}
