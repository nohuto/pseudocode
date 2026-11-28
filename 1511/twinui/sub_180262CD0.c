/*
 * XREFs of sub_180262CD0 @ 0x180262CD0
 * Callers:
 *     sub_18015E8C0 @ 0x18015E8C0 (sub_18015E8C0.c)
 *     sub_18015E8D0 @ 0x18015E8D0 (sub_18015E8D0.c)
 *     sub_18015E8E0 @ 0x18015E8E0 (sub_18015E8E0.c)
 *     sub_18015E8F0 @ 0x18015E8F0 (sub_18015E8F0.c)
 *     sub_18015E900 @ 0x18015E900 (sub_18015E900.c)
 *     sub_18015E910 @ 0x18015E910 (sub_18015E910.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180262CD0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = xmmword_180620E68;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806B0360;
    v6[3] = xmmword_1806B0340;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
