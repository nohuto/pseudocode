/*
 * XREFs of sub_1802AAD40 @ 0x1802AAD40
 * Callers:
 *     sub_1801620C0 @ 0x1801620C0 (sub_1801620C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802AAD40(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806B26D0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806B27E0;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
