/*
 * XREFs of sub_180274AE0 @ 0x180274AE0
 * Callers:
 *     sub_18015FD70 @ 0x18015FD70 (sub_18015FD70.c)
 *     sub_18015FD80 @ 0x18015FD80 (sub_18015FD80.c)
 *     sub_18015FD90 @ 0x18015FD90 (sub_18015FD90.c)
 *     sub_18015FDA0 @ 0x18015FDA0 (sub_18015FDA0.c)
 *     sub_18015FDB0 @ 0x18015FDB0 (sub_18015FDB0.c)
 *     sub_18015FDC0 @ 0x18015FDC0 (sub_18015FDC0.c)
 *     sub_18015FDD0 @ 0x18015FDD0 (sub_18015FDD0.c)
 *     sub_18015FDE0 @ 0x18015FDE0 (sub_18015FDE0.c)
 *     sub_18015FDF0 @ 0x18015FDF0 (sub_18015FDF0.c)
 *     sub_18015FE00 @ 0x18015FE00 (sub_18015FE00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180274AE0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x60uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = xmmword_1805FDA38;
    v6[2] = unk_18061F260;
    v6[3] = unk_18061F8A0;
    v6[4] = *(_OWORD *)&dword_1805EF1E0;
    v6[5] = unk_18061F560;
    *a2 = 6;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
