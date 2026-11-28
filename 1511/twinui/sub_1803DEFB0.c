/*
 * XREFs of sub_1803DEFB0 @ 0x1803DEFB0
 * Callers:
 *     sub_1801663D0 @ 0x1801663D0 (sub_1801663D0.c)
 *     sub_1801663E0 @ 0x1801663E0 (sub_1801663E0.c)
 *     sub_1801663F0 @ 0x1801663F0 (sub_1801663F0.c)
 *     sub_180166400 @ 0x180166400 (sub_180166400.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803DEFB0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806C5CC0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1805EF670;
    v6[3] = xmmword_1806C5CB0;
    v6[4] = xmmword_1805EF220;
    v6[5] = xmmword_1806216E8;
    *a2 = 6;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
