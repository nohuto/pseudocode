/*
 * XREFs of sub_1802A5D90 @ 0x1802A5D90
 * Callers:
 *     sub_1802A5E10 @ 0x1802A5E10 (sub_1802A5E10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1802A5D90(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  _OWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v6[0]) = 48;
  memset((char *)v6 + 8, 0, 0x28uLL);
  v3 = v6[1];
  *(_OWORD *)a2 = v6[0];
  v4 = v6[2];
  *(_OWORD *)(a2 + 16) = v3;
  *(_OWORD *)(a2 + 32) = v4;
  if ( (unsigned int)SHAppBarMessage(5u, (PAPPBARDATA)a2) )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    564,
    (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    -2147418113);
  return 2147549183LL;
}
