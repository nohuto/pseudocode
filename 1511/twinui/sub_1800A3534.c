/*
 * XREFs of sub_1800A3534 @ 0x1800A3534
 * Callers:
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800A1300 @ 0x1800A1300 (sub_1800A1300.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 * Callees:
 *     sub_18000F630 @ 0x18000F630 (sub_18000F630.c)
 *     sub_1800A3AD0 @ 0x1800A3AD0 (sub_1800A3AD0.c)
 *     sub_1800AA090 @ 0x1800AA090 (sub_1800AA090.c)
 *     sub_180118950 @ 0x180118950 (sub_180118950.c)
 *     sub_1801195B0 @ 0x1801195B0 (sub_1801195B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800A3534(__int64 a1)
{
  void (__fastcall *v1)(__int64); // rdi

  v1 = *(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)sub_1800A3AD0 )
  {
    sub_1800A3AD0();
  }
  else if ( (char *)v1 == (char *)sub_180118950 )
  {
    sub_180118950();
  }
  else if ( (char *)v1 == (char *)sub_1800AA090 )
  {
    sub_1800AA090();
  }
  else if ( (char *)v1 == (char *)sub_1801195B0 )
  {
    sub_1801195B0();
  }
  else if ( v1 == sub_18000F630 )
  {
    sub_18000F630(a1);
  }
  else
  {
    v1(a1);
  }
}
