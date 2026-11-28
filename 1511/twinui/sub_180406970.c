/*
 * XREFs of sub_180406970 @ 0x180406970
 * Callers:
 *     sub_180417D30 @ 0x180417D30 (sub_180417D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180406970(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0x70uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_18061F4B0;
  v5[1] = *(_OWORD *)&dword_1805EF1E0;
  v5[2] = xmmword_18061F6D0;
  v5[3] = *(_OWORD *)&dword_18060B130;
  v5[4] = xmmword_1806A76C8;
  v5[5] = xmmword_1806A8A40;
  v5[6] = xmmword_1806A77C0;
  *a2 = 7;
  *a3 = v5;
  return 0LL;
}
