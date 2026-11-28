/*
 * XREFs of std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125850
 * Callers:
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125D28 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292.c)
 * Callees:
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125758 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___.c)
 */

void __fastcall std::_Median_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbp

  v4 = a3;
  v5 = (a3 - a1) / 120;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = 120 * v6;
    v8 = 240 * v6;
    v9 = 120 * v6 + a1;
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___(a1, v9, 240 * v6 + a1);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___(a2 - v7, a2, v7 + a2);
    std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___(v4 - v8, v4 - v7, v4);
    a3 = v4 - v7;
    a1 = v9;
  }
  std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___(a1, a2, a3);
}
