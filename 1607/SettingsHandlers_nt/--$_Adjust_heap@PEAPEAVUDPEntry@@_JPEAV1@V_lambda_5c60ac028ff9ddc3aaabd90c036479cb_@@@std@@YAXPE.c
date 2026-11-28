/*
 * XREFs of ??$_Adjust_heap@PEAPEAVUDPEntry@@_JPEAV1@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@_J1$$QEAPEAV1@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x1801706D8
 * Callers:
 *     ??$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@0_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x180171858 (--$_Sort@PEAPEAVUDPEntry@@_JV_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 * Callees:
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 */

__int64 __fastcall std::_Adjust_heap<UDPEntry * *,__int64,UDPEntry *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdi
  __int64 i; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 result; // rax

  v4 = 2 * a2 + 2;
  v7 = a2;
  for ( i = a1; v4 < a3; v4 = 2 * v4 + 2 )
  {
    if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(
                            a1,
                            *(_QWORD *)(i + 8 * v4),
                            *(_QWORD *)(i + 8 * v4 - 8)) )
      --v4;
    *(_QWORD *)(i + 8 * v7) = *(_QWORD *)(i + 8 * v4);
    v7 = v4;
  }
  if ( v4 == a3 )
  {
    *(_QWORD *)(i + 8 * v7) = *(_QWORD *)(i + 8 * a3 - 8);
    v7 = a3 - 1;
  }
  v10 = v7 - 1;
  while ( 1 )
  {
    v11 = v10 / 2;
    v12 = v11;
    if ( a2 >= v7
      || !(unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(a1, *(_QWORD *)(i + 8 * v11), *a4) )
    {
      break;
    }
    a1 = *(_QWORD *)(i + 8 * v12);
    v10 = v12 - 1;
    *(_QWORD *)(i + 8 * v7) = a1;
    v7 = v12;
  }
  result = *a4;
  *(_QWORD *)(i + 8 * v7) = *a4;
  return result;
}
