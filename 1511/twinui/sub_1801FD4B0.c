/*
 * XREFs of sub_1801FD4B0 @ 0x1801FD4B0
 * Callers:
 *     sub_18015BB30 @ 0x18015BB30 (sub_18015BB30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD4B0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = *(_OWORD *)&xmmword_18061D4D0;
    v6[1] = xmmword_1806A7B88;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
