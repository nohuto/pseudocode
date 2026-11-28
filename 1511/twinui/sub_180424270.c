/*
 * XREFs of sub_180424270 @ 0x180424270
 * Callers:
 *     sub_180168B70 @ 0x180168B70 (sub_180168B70.c)
 *     sub_180168B80 @ 0x180168B80 (sub_180168B80.c)
 *     sub_180168B90 @ 0x180168B90 (sub_180168B90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180424270(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = *(_OWORD *)&xmmword_18061D4D0;
    v6[1] = xmmword_1806A8A50;
    v6[2] = xmmword_1806A8B98;
    v6[3] = xmmword_1806A90E8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
