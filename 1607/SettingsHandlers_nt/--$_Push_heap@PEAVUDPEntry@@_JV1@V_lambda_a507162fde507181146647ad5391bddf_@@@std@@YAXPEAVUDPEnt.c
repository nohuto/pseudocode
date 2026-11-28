/*
 * XREFs of ??$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180140FE0
 * Callers:
 *     ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_a507162fde507181146647ad5391bddf_@@@Z @ 0x180140AD8 (--$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_a507162fde507181146647ad5391bddf_@@@std@@YAXPEAVUDPE.c)
 * Callees:
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     _lambda_a507162fde507181146647ad5391bddf_::operator() @ 0x180150474 (_lambda_a507162fde507181146647ad5391bddf_--operator().c)
 */

__int64 __fastcall std::_Push_heap<UDPEntry *,__int64,UDPEntry,_lambda_a507162fde507181146647ad5391bddf_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  bool i; // cc
  __int64 v10; // rbp

  v4 = a2;
  v5 = (a2 - 1) / 2;
  for ( i = a3 < a2; ; i = a3 < v10 )
  {
    v10 = v5;
    if ( !i || !(unsigned __int8)lambda_a507162fde507181146647ad5391bddf_::operator()(a1, a1 + 104 * v5, a4) )
      break;
    UDPEntry::operator=(a1 + 104 * v4, a1 + 104 * v10);
    v4 = v10;
    v5 = (v10 - 1) / 2;
  }
  return UDPEntry::operator=(a1 + 104 * v4, a4);
}
