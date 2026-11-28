/*
 * XREFs of ?QueryDirect@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180435410
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2d84f5d034445f580fec259fb94e9b62_@@@Z @ 0x18043496C (--$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryDirect(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return CAssocArray::_QueryAllElements<_lambda_2d84f5d034445f580fec259fb94e9b62_>(a1, a2, a3, &v5);
}
