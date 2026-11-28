/*
 * XREFs of sub_18029594C @ 0x18029594C
 * Callers:
 *     sub_1802961E0 @ 0x1802961E0 (sub_1802961E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029594C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _OWORD *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = CoTaskMemAlloc(0x90uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = stru_1805EED80;
  v5[1] = xmmword_18060B120;
  v5[2] = *(_OWORD *)&dword_1805EF1E0;
  v5[3] = *(_OWORD *)&dword_180608818;
  v5[4] = xmmword_18060B1A0;
  v5[5] = xmmword_18060B190;
  v5[6] = xmmword_18060B170;
  v5[7] = *(_OWORD *)&dword_18060B150;
  v5[8] = *(_OWORD *)&dword_18060B130;
  *a2 = 9;
  *a3 = v5;
  return 0LL;
}
