/*
 * XREFs of ??$_Med3@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@00V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x1801710C0
 * Callers:
 *     ??$_Median@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry@@00V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@Z @ 0x18017133C (--$_Median@PEAPEAVUDPEntry@@V_lambda_5c60ac028ff9ddc3aaabd90c036479cb_@@@std@@YAXPEAPEAVUDPEntry.c)
 * Callees:
 *     _lambda_8451ea70c133eeedecf0848f2af0a4df_::operator() @ 0x180172870 (_lambda_8451ea70c133eeedecf0848f2af0a4df_--operator().c)
 */

__int64 __fastcall std::_Med3<UDPEntry * *,_lambda_5c60ac028ff9ddc3aaabd90c036479cb_>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx

  if ( (unsigned __int8)lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(a1, *a2, *a1) )
  {
    v7 = *a2;
    *a2 = *a1;
    *a1 = v7;
  }
  result = lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v6, *a3, *a2);
  if ( (_BYTE)result )
  {
    v10 = *a3;
    *a3 = *a2;
    *a2 = v10;
    result = lambda_8451ea70c133eeedecf0848f2af0a4df_::operator()(v9, v10, *a1);
    if ( (_BYTE)result )
    {
      result = *a1;
      v11 = *a2;
      *a2 = *a1;
      *a1 = v11;
    }
  }
  return result;
}
