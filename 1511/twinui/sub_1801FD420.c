/*
 * XREFs of sub_1801FD420 @ 0x1801FD420
 * Callers:
 *     sub_18015B9D0 @ 0x18015B9D0 (sub_18015B9D0.c)
 *     sub_18015B9E0 @ 0x18015B9E0 (sub_18015B9E0.c)
 *     sub_18015B9F0 @ 0x18015B9F0 (sub_18015B9F0.c)
 *     sub_18015BAC0 @ 0x18015BAC0 (sub_18015BAC0.c)
 *     sub_18015BAD0 @ 0x18015BAD0 (sub_18015BAD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD420(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806A7628;
    v6[3] = xmmword_1806A8F38;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
