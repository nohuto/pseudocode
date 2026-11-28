/*
 * XREFs of sub_180262F30 @ 0x180262F30
 * Callers:
 *     sub_18015E920 @ 0x18015E920 (sub_18015E920.c)
 *     sub_18015E940 @ 0x18015E940 (sub_18015E940.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180262F30(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806B0360;
    v6[1] = xmmword_1806B0340;
    v6[2] = xmmword_180620E68;
    v6[3] = *(_OWORD *)&dword_1805EF1E0;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
