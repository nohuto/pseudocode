/*
 * XREFs of sub_1800D7AE0 @ 0x1800D7AE0
 * Callers:
 *     sub_18013D8DC @ 0x18013D8DC (sub_18013D8DC.c)
 * Callees:
 *     sub_1800C8BFC @ 0x1800C8BFC (sub_1800C8BFC.c)
 *     sub_1801407C8 @ 0x1801407C8 (sub_1801407C8.c)
 *     sub_180144DBC @ 0x180144DBC (sub_180144DBC.c)
 */

__int64 __fastcall sub_1800D7AE0(__int64 a1)
{
  __int64 v2; // rdx

  sub_180144DBC();
  *(_QWORD *)a1 = off_180606DD0;
  *(_QWORD *)(a1 + 16) = off_1806042E0;
  *(_QWORD *)(a1 + 24) = off_180607B80;
  *(_QWORD *)(a1 + 64) = off_1806056B8;
  *(_QWORD *)(a1 + 72) = off_180607BA0;
  *(_QWORD *)(a1 + 80) = off_180607B60;
  *(_QWORD *)(a1 + 88) = off_180606DF8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_WORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_DWORD *)(a1 + 264) = -2;
  sub_1801407C8(a1 + 272);
  *(_BYTE *)(a1 + 384) = v2;
  *(_QWORD *)(a1 + 388) = v2;
  sub_1800C8BFC((_QWORD *)(a1 + 400));
  return a1;
}
