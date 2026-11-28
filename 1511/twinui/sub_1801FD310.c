/*
 * XREFs of sub_1801FD310 @ 0x1801FD310
 * Callers:
 *     sub_18015BAA0 @ 0x18015BAA0 (sub_18015BAA0.c)
 *     sub_18015BAB0 @ 0x18015BAB0 (sub_18015BAB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD310(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = stru_18061F480;
    v6[1] = xmmword_18061FC40;
    v6[2] = *(_OWORD *)&dword_1805EED50;
    v6[3] = stru_18061F1E0;
    v6[4] = *(_OWORD *)&dword_1805EF1E0;
    v6[5] = stru_18061F1E0;
    *a2 = 6;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
