/*
 * XREFs of std::_Guess_median_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3218
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3690 (std--_Partition_by_median_guess_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr.c)
 * Callees:
 *     std::_Med3_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___ @ 0x1800D3648 (std--_Med3_unchecked_Microsoft--Diagnostics--ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a97.c)
 */

__int64 __fastcall std::_Guess_median_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r11
  __int64 v9; // r11
  __int64 v10; // rdx

  v3 = a3;
  v4 = a2;
  v5 = (a3 - a1) >> 3;
  if ( v5 > 40 )
  {
    v6 = 16 * ((v5 + 1) / 8);
    v7 = 8 * ((v5 + 1) / 8) + a1;
    std::_Med3_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
      a1,
      v7,
      v6 + a1);
    std::_Med3_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
      v4 - v8,
      v4,
      v8 + v4);
    std::_Med3_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
      v3 - v6,
      v3 - v9,
      v3);
    a3 = v10;
    a1 = v7;
    a2 = v4;
  }
  return std::_Med3_unchecked_Microsoft::Diagnostics::ITriggerInst_____ptr64_____ptr64__lambda_86f7e79a979f73cb7b9101ff305c8372___(
           a1,
           a2,
           a3);
}
