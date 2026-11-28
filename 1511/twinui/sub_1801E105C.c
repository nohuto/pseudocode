/*
 * XREFs of sub_1801E105C @ 0x1801E105C
 * Callers:
 *     sub_18000F318 @ 0x18000F318 (sub_18000F318.c)
 *     sub_180019BD4 @ 0x180019BD4 (sub_180019BD4.c)
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A29F4 @ 0x1800A29F4 (sub_1800A29F4.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A4CF0 @ 0x1800A4CF0 (sub_1800A4CF0.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 * Callees:
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

void __fastcall sub_1801E105C(__int64 a1)
{
  __int64 v2; // rcx

  sub_1800A3DF8(a1 + 88);
  if ( *(_BYTE *)(a1 + 72) )
  {
    free(*(void **)(a1 + 64));
    *(_BYTE *)(a1 + 72) = 0;
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)a1 = 2;
    sub_1801E5830(v2, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
}
