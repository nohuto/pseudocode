/*
 * XREFs of _lambda_cefff0f36611120718ea7a80f32d0a0c_::operator() @ 0x180028174
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x1800274AC (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_cefff0f366.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__CHX_MTF_DS::UDPEntry_ @ 0x1800275A4 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c__C.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027778 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0c___ @ 0x180027D60 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_cefff0f36611120718ea7a80f32d0a0.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall lambda_cefff0f36611120718ea7a80f32d0a0c_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rbp
  char v7; // bl

  v3 = a2 + 32;
  v5 = a3 + 32;
  v7 = 0;
  if ( (int)std::wstring::compare(a2 + 32, a3 + 32) < 0
    || !(unsigned int)std::wstring::compare(v3, v5) && (int)std::wstring::compare(a2 + 64, a3 + 64) < 0
    || !(unsigned int)std::wstring::compare(v3, v5)
    && !(unsigned int)std::wstring::compare(a2 + 64, a3 + 64)
    && *(_DWORD *)(a2 + 112) > *(_DWORD *)(a3 + 112) )
  {
    return 1;
  }
  return v7;
}
