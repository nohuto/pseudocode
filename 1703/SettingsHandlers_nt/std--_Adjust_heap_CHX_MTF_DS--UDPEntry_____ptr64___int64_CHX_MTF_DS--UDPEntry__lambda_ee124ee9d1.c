/*
 * XREFs of std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x1801245B0
 * Callers:
 *     std::_Make_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x180125568 (std--_Make_heap_CHX_MTF_DS--UDPEntry_____ptr64___int64_CHX_MTF_DS--UDPEntry__lambda_ee124ee9d148.c)
 *     std::_Pop_heap_0_CHX_MTF_DS::UDPEntry_____ptr64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___ @ 0x18012592C (std--_Pop_heap_0_CHX_MTF_DS--UDPEntry_____ptr64_CHX_MTF_DS--UDPEntry__lambda_ee124ee9d148480b007.c)
 * Callees:
 *     ??4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132448 (--4UDPEntry@CHX_MTF_DS@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_ee124ee9d148480b00794a071ae3292e_::operator() @ 0x180133154 (_lambda_ee124ee9d148480b00794a071ae3292e_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 i; // rdi

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)lambda_ee124ee9d148480b00794a071ae3292e_::operator()(a1, a1 + 120 * v4, a1 + 120 * v4 - 120) )
      --v4;
    CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * i, a1 + 120 * v4);
    i = v4;
  }
  if ( v4 == a3 )
  {
    CHX_MTF_DS::UDPEntry::operator=(a1 + 120 * i, 120 * a3 + a1 - 120);
    i = a3 - 1;
  }
  return std::_Push_heap_CHX_MTF_DS::UDPEntry_____ptr64___int64_CHX_MTF_DS::UDPEntry__lambda_ee124ee9d148480b00794a071ae3292e___(
           a1,
           i,
           a2,
           a4);
}
