/*
 * XREFs of sub_1805D83C0 @ 0x1805D83C0
 * Callers:
 *     sub_180171C00 @ 0x180171C00 (sub_180171C00.c)
 *     sub_180171C10 @ 0x180171C10 (sub_180171C10.c)
 *     sub_180171C20 @ 0x180171C20 (sub_180171C20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805D83C0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = xmmword_18061F6D0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806A76C8;
    v6[3] = xmmword_1806A8A40;
    v6[4] = *(_OWORD *)&dword_18060B130;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
