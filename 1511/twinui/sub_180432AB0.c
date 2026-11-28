/*
 * XREFs of sub_180432AB0 @ 0x180432AB0
 * Callers:
 *     sub_1801699D0 @ 0x1801699D0 (sub_1801699D0.c)
 *     sub_1801699E0 @ 0x1801699E0 (sub_1801699E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432AB0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = xmmword_18061F4F0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
