/*
 * XREFs of std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277AE4
 * Callers:
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277AE4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     ?UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18027A7C0 (-UpgradeAndSaveUDPLexicon_V600001@UDPEngine@CHX_MTF_DS@@IEAAJAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_ @ 0x1802765D8 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__C.c)
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x1802768F0 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_8928ee7baee0.c)
 *     std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277AE4 (std--_Sort_CHX_MTF_DS--UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180277DCC (std--_Sort_heap_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___ @ 0x180278750 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9.c)
 */

void __fastcall std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        struct CHX_MTF_DS::UDPEntry *a1,
        struct CHX_MTF_DS::UDPEntry *a2,
        __int64 a3,
        char a4)
{
  struct CHX_MTF_DS::UDPEntry *v4; // rdi
  signed __int64 v7; // r9
  unsigned __int64 v8; // r8
  struct CHX_MTF_DS::UDPEntry *v9; // rsi
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  struct CHX_MTF_DS::UDPEntry *v12; // [rsp+30h] [rbp-18h] BYREF
  struct CHX_MTF_DS::UDPEntry *v13; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v7 = a2 - a1;
  v8 = 0x8888888888888889uLL;
  v9 = a1;
  v10 = (a2 - a1) / 120;
  if ( v10 <= 32 )
    goto LABEL_11;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(v7) = a4;
    std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
      &v12,
      v9,
      v4,
      v7);
    v11 = 0x8888888888888889uLL;
    a3 = a3 / 2 / 2 + a3 / 2;
    LOBYTE(v11) = a4;
    if ( (v12 - v9) / 120 >= (v4 - v13) / 120 )
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(v13, v4, a3, v11);
      v4 = v12;
    }
    else
    {
      std::_Sort_CHX_MTF_DS::UDPEntry_____ptr64___int64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(v9, v12, a3, v11);
      v9 = v13;
    }
    v8 = 0x8888888888888889uLL;
    v10 = (v4 - v9) / 120 + v4 - v9;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_11:
    if ( v10 > 1 )
      std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d__CHX_MTF_DS::UDPEntry_(
        v9,
        v4);
  }
  else
  {
    if ( (v4 - v9) / 120 > 1 )
      std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(
        (__int64)v9,
        (__int64)v4);
    LOBYTE(v8) = a4;
    std::_Sort_heap_CHX_MTF_DS::UDPEntry_____ptr64__lambda_8928ee7baee0cda23cefd639ef7a4d9d___(v9, v4, v8);
  }
}
