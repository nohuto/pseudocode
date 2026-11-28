/*
 * XREFs of sub_1803CDBB0 @ 0x1803CDBB0
 * Callers:
 *     sub_180165D60 @ 0x180165D60 (sub_180165D60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CDBB0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[1] = xmmword_1806C4E58;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
