/*
 * XREFs of std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277054
 * Callers:
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180278750 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9.c)
 * Callees:
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180276C40 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 */

void __fastcall std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        struct CHX_MTF_DS::UDPEntry *a1,
        struct CHX_MTF_DS::UDPEntry *a2,
        struct CHX_MTF_DS::UDPEntry *a3)
{
  struct CHX_MTF_DS::UDPEntry *v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  struct CHX_MTF_DS::UDPEntry *v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 120;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 120 * v6;
    v8 = 240 * v6;
    v9 = (struct CHX_MTF_DS::UDPEntry *)((char *)a1 + 120 * v6);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      a1,
      v9,
      (struct CHX_MTF_DS::UDPEntry *)((char *)a1 + 240 * v6));
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      (struct CHX_MTF_DS::UDPEntry *)((char *)a2 - v7),
      a2,
      (struct CHX_MTF_DS::UDPEntry *)((char *)a2 + v7));
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      (struct CHX_MTF_DS::UDPEntry *)((char *)v4 - v8),
      (struct CHX_MTF_DS::UDPEntry *)((char *)v4 - v7),
      v4);
    a3 = (struct CHX_MTF_DS::UDPEntry *)((char *)v4 - v7);
    a1 = v9;
  }
  std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(a1, a2, a3);
}
