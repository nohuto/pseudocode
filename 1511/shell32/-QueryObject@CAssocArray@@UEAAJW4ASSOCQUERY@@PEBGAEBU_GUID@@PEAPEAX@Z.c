/*
 * XREFs of ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804354A0
 * Callers:
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180435040 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$_QueryAllElements@V_lambda_e98b01c12770fa3f523e3a527e948017_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_e98b01c12770fa3f523e3a527e948017_@@@Z @ 0x180434D04 (--$_QueryAllElements@V_lambda_e98b01c12770fa3f523e3a527e948017_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryObject(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        _QWORD *a5)
{
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-18h]

  v7 = a5;
  *a5 = 0LL;
  v6 = *a4;
  return CAssocArray::_QueryAllElements<_lambda_e98b01c12770fa3f523e3a527e948017_>(a1, a2, a3, (__int64)&v6);
}
