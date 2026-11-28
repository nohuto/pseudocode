/*
 * XREFs of sub_180424300 @ 0x180424300
 * Callers:
 *     sub_180168BB0 @ 0x180168BB0 (sub_180168BB0.c)
 *     sub_180168BC0 @ 0x180168BC0 (sub_180168BC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180424300(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = stru_1805EED80;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_18061F350;
    v6[3] = xmmword_1806A8430;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
