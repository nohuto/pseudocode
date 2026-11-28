/*
 * XREFs of sub_18020CC60 @ 0x18020CC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020CC60(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x10uLL);
  if ( v6 )
  {
    *v6 = *(_OWORD *)&xmmword_18061D4D0;
    *a2 = 1;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
