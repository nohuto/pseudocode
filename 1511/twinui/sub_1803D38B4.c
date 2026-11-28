/*
 * XREFs of sub_1803D38B4 @ 0x1803D38B4
 * Callers:
 *     sub_1803D7940 @ 0x1803D7940 (sub_1803D7940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D38B4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0x90uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805EED80;
  v5[1] = *(_OWORD *)&dword_1805EED50;
  v5[2] = stru_18060B0F0;
  v5[3] = stru_1805EF450;
  v5[4] = *(_OWORD *)&dword_1805EF1E0;
  v5[5] = xmmword_18060C6F8;
  v5[6] = *(_OWORD *)&dword_18060B160;
  v5[7] = xmmword_18060C708;
  v5[8] = xmmword_1805EEC70;
  *a2 = 9;
  *a3 = v5;
  return 0LL;
}
