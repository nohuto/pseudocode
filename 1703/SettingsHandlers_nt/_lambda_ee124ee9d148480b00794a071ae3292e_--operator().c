/*
 * XREFs of _lambda_ee124ee9d148480b00794a071ae3292e_::operator() @ 0x180133154
 * Callers:
 *     std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x1801245B0 (std--_Adjust_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_ee124ee9d1.c)
 *     std::_Insertion_sort1_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e__CHX_MTF_DS::UDPEntry_ @ 0x1801253B4 (std--_Insertion_sort1_CHX_MTF_DS--UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e__C.c)
 *     std::_Med3_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125758 (std--_Med3_CHX_MTF_DS--UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___.c)
 *     std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x1801259D8 (std--_Push_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_ee124ee9d148.c)
 *     std::_Unguarded_partition_CHX_MTF_DS::UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125D28 (std--_Unguarded_partition_CHX_MTF_DS--UDPEntry_____ptr64__lambda_ee124ee9d148480b00794a071ae3292.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

char __fastcall lambda_ee124ee9d148480b00794a071ae3292e_::operator()(__int64 a1, __int64 a2, __int64 a3)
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
    && *(_DWORD *)(a2 + 112) > *(_DWORD *)(a3 + 112) )
  {
    return 1;
  }
  return v7;
}
