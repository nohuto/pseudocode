/*
 * XREFs of _lambda_61acff25d7db4ab6757c6019d71172bd_::operator() @ 0x180233EE4
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x18023122C (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_61acff25d7.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__CHX_MTF_DS::UDPEntry_ @ 0x180231780 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd__C.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180231DC8 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172bd___ @ 0x180233268 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_61acff25d7db4ab6757c6019d71172b.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall lambda_61acff25d7db4ab6757c6019d71172bd_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v5; // rbp
  char v7; // bl

  v3 = a2 + 32;
  v5 = (_QWORD *)(a3 + 32);
  v7 = 0;
  if ( (int)std::wstring::compare(a2 + 32, (_QWORD *)(a3 + 32)) < 0
    || !(unsigned int)std::wstring::compare(v3, v5) && (int)std::wstring::compare(a2 + 64, (_QWORD *)(a3 + 64)) < 0
    || !(unsigned int)std::wstring::compare(v3, v5)
    && !(unsigned int)std::wstring::compare(a2 + 64, (_QWORD *)(a3 + 64))
    && *(_DWORD *)(a2 + 96) == *(_DWORD *)(a3 + 96) )
  {
    return 1;
  }
  return v7;
}
