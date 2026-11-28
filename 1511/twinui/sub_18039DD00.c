/*
 * XREFs of sub_18039DD00 @ 0x18039DD00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 */

__int64 __fastcall sub_18039DD00(__int64 a1, int a2, _OWORD *a3, int a4, int a5, __int64 a6)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  _OWORD v11[8]; // [rsp+40h] [rbp-98h] BYREF

  v6 = a3[1];
  v11[0] = *a3;
  v7 = a3[2];
  v11[1] = v6;
  v8 = a3[3];
  v11[2] = v7;
  v9 = a3[4];
  v11[3] = v8;
  v11[4] = v9;
  v11[5] = a3[5];
  v11[6] = a3[6];
  v11[7] = a3[7];
  return sub_1803AB9A0(*(_QWORD *)(a1 + 432), a2, (unsigned int)v11, a4, a5, a6, *(_BYTE *)(a1 + 795));
}
