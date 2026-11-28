/*
 * XREFs of std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D3FC
 * Callers:
 *     std::_Unguarded_partition_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D820 (std--_Unguarded_partition_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f91.c)
 * Callees:
 *     std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x18022D2F0 (std--_Med3_TaihangCore--UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 */

__int64 __fastcall std::_Median_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
        unsigned int *a1,
        unsigned int *a2,
        __int128 *a3)
{
  __int128 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int *v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r10
  __int128 *v11; // rdx

  v4 = a3;
  v5 = ((char *)a3 - (char *)a1) / 60;
  if ( v5 > 40 )
  {
    v6 = (v5 + 1) / 8;
    v7 = &a1[15 * v6];
    std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
      a1,
      v7,
      (__int128 *)&a1[30 * v6]);
    std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
      (unsigned int *)((char *)a2 - v8),
      a2,
      (__int128 *)((char *)a2 + v8));
    std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(
      (unsigned int *)((char *)v4 - v9),
      (unsigned int *)((char *)v4 - v10),
      v4);
    a1 = v7;
    a3 = v11;
  }
  return std::_Med3_TaihangCore::UDXENTRY_____ptr64__lambda_34669804b8f82ac46a73a3da123f9182___(a1, a2, a3);
}
