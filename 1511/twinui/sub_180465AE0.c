/*
 * XREFs of sub_180465AE0 @ 0x180465AE0
 * Callers:
 *     sub_18016B590 @ 0x18016B590 (sub_18016B590.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180465AE0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = xmmword_18061FEF0;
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
