/*
 * XREFs of _lambda_78e054e7b375215831c1fa30a52d9999_::operator() @ 0x1802340F4
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS::UDPEntry_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180231160 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64___int64_CHX_MTF_DS--UDPEntry_____ptr6.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999__CHX_MTF_DS::UDPEntry_____ptr64_ @ 0x1802316D4 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x180231D50 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1fa30a52d9999___ @ 0x1802330A0 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64_____ptr64__lambda_78e054e7b375215831c1f.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall lambda_78e054e7b375215831c1fa30a52d9999_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // bl

  v5 = 0;
  if ( (int)std::wstring::compare(a2 + 32, (_QWORD *)(a3 + 32)) < 0
    || !(unsigned int)std::wstring::compare(a2 + 32, (_QWORD *)(a3 + 32)) && *(_DWORD *)(a2 + 96) < *(_DWORD *)(a3 + 96) )
  {
    return 1;
  }
  return v5;
}
