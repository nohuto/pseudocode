/*
 * XREFs of sub_180290428 @ 0x180290428
 * Callers:
 *     sub_180290BE0 @ 0x180290BE0 (sub_180290BE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180290428(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0x90uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805EED80;
  v5[1] = *(_OWORD *)&dword_1805EED50;
  v5[2] = *(_OWORD *)&dword_1805EF1E0;
  v5[3] = *(_OWORD *)&dword_1805EF1F0;
  v5[4] = xmmword_1805FAA00;
  v5[5] = *(_OWORD *)&dword_18060B150;
  v5[6] = *(_OWORD *)&dword_18060B130;
  v5[7] = xmmword_1805FAA20;
  v5[8] = xmmword_1805FAA10;
  *a2 = 9;
  *a3 = v5;
  return 0LL;
}
