/*
 * XREFs of ??$_Adjust_heap@PEAVUDPEntry@@_JV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x180170870
 * Callers:
 *     ??$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@0V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@PEA_J0@Z @ 0x180170FF0 (--$_Make_heap@PEAVUDPEntry@@_JV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEnt.c)
 *     ??$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@0V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@0@Z @ 0x180171658 (--$_Pop_heap_0@PEAVUDPEntry@@V1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntr.c)
 * Callees:
 *     ??4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z @ 0x18015035C (--4UDPEntry@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEntry@@_J1$$QEAV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@Z @ 0x1801717AC (--$_Push_heap@PEAVUDPEntry@@_JV1@V_lambda_8451ea70c133eeedecf0848f2af0a4df_@@@std@@YAXPEAVUDPEnt.c)
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap<UDPEntry *,__int64,UDPEntry,_lambda_8451ea70c133eeedecf0848f2af0a4df_>(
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
    if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(a1, a1 + 104 * v5, a1 + 104 * v5 - 104) )
      --v5;
    UDPEntry::operator=(a1 + 104 * i, a1 + 104 * v5);
    i = v5;
  }
  if ( v5 == a3 )
  {
    UDPEntry::operator=(a1 + 104 * i, 104 * a3 + a1 - 104);
    i = a3 - 1;
  }
  return std::_Push_heap<UDPEntry *,__int64,UDPEntry,_lambda_8451ea70c133eeedecf0848f2af0a4df_>(a1, i, a2, a4, a5);
}
