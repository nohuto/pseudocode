/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800D43C0
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5910 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_91cb8ba7b024f61bcd028817ce897531_@@@Z @ 0x180155E2C (--$_QueryAllElements@V_lambda_91cb8ba7b024f61bcd028817ce897531_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800D3EB0 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_3e47c54906c6f38798437d2786c5d88c_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_3e47c54906c6f38798437d2786c5d88c_@@@Z @ 0x180156338 (--$_QueryKeyValAny@V_lambda_3e47c54906c6f38798437d2786c5d88c_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ??$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@Z @ 0x1802AB074 (--$_QueryVerb@V_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, __int64 a2, const WCHAR *a3, GUID *a4)
{
  int v6; // ebx
  __int64 result; // rax
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v13[0] = a4;
    result = CAssocShellElement::_QueryVerb<_lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0_>(a1 - 8, a2, a3, v13);
  }
  else
  {
    result = CAssocElement::QueryGuid(a1, a2, a3, a4);
  }
  if ( (int)result < 0 && v6 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v13[1] = a4;
      v13[0] = a1 - 8;
      return CAssocElement::_QueryKeyValAny<_lambda_3e47c54906c6f38798437d2786c5d88c_>(
               v10,
               v9,
               v11,
               v12,
               v6,
               (__int64)a3,
               (__int64)v13);
    }
  }
  return result;
}
