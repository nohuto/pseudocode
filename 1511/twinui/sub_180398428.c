/*
 * XREFs of sub_180398428 @ 0x180398428
 * Callers:
 *     sub_18039CF00 @ 0x18039CF00 (sub_18039CF00.c)
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 *     sub_1803AEC70 @ 0x1803AEC70 (sub_1803AEC70.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 *     sub_1803B39CC @ 0x1803B39CC (sub_1803B39CC.c)
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 *     sub_18051F174 @ 0x18051F174 (sub_18051F174.c)
 *     sub_18051F454 @ 0x18051F454 (sub_18051F454.c)
 *     sub_18051F710 @ 0x18051F710 (sub_18051F710.c)
 * Callees:
 *     sub_18004C2A8 @ 0x18004C2A8 (sub_18004C2A8.c)
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_180398A54 @ 0x180398A54 (sub_180398A54.c)
 */

__int64 __fastcall sub_180398428(int a1, int a2, unsigned int a3, int a4, int a5)
{
  char *v6; // rax
  int v7; // ecx
  int v9; // [rsp+20h] [rbp-18h] BYREF
  int v10[4]; // [rsp+28h] [rbp-10h] BYREF

  v6 = sub_18004C2A8(a1, a2, a4, 0);
  v7 = *(_DWORD *)v6;
  LODWORD(v6) = *((_DWORD *)v6 + 1);
  v10[0] = v7;
  v10[1] = (int)v6;
  sub_180398A54(a3, 0LL, &v9, &a5);
  return *(_QWORD *)sub_180286080(&v9, v10, v9, a5);
}
