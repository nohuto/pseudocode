/*
 * XREFs of sub_18020CFB0 @ 0x18020CFB0
 * Callers:
 *     sub_18015CA10 @ 0x18015CA10 (sub_18015CA10.c)
 *     sub_18015CA20 @ 0x18015CA20 (sub_18015CA20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18020CFB0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_1806AA1C8;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = stru_1806AA038;
    v6[3] = xmmword_1806AA888;
    v6[4] = *(_OWORD *)&dword_1805EED50;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
