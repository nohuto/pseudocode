/*
 * XREFs of ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x1801707A8
 * Callers:
 *     ??$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@PEA_J0@Z @ 0x180170F20 (--$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEnt.c)
 *     ??$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@0V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@0@Z @ 0x1801715B0 (--$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntr.c)
 * Callees:
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@Z @ 0x180171700 (--$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_@@@std@@YAXPEAVUDPEnt.c)
 *     _lambda_6b3e4b8a39d70e2764b6eca186eb67cf_::operator() @ 0x180172894 (_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap<UDPEntry *,__int64,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rbx
  __int64 i; // rdi

  v5 = 2 * a2 + 2;
  for ( i = a2; v5 < a3; v5 = 2 * v5 + 2 )
  {
    if ( (unsigned __int8)lambda_6b3e4b8a39d70e2764b6eca186eb67cf_::operator()(a1, a1 + 104 * v5, a1 + 104 * v5 - 104) )
      --v5;
    UDPEntry::operator=(a1 + 104 * i, a1 + 104 * v5);
    i = v5;
  }
  if ( v5 == a3 )
  {
    UDPEntry::operator=(a1 + 104 * i, 104 * a3 + a1 - 104);
    i = a3 - 1;
  }
  return std::_Push_heap<UDPEntry *,__int64,UDPEntry,_lambda_6b3e4b8a39d70e2764b6eca186eb67cf_>(a1, i, a2, a4, a5);
}
