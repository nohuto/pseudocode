/*
 * XREFs of ?QueryGuid@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1801F5A40
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x1800077A0 (-QueryGuid@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z.c)
 *     CAssocElement::_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___ @ 0x1801F36F8 (CAssocElement--_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___.c)
 *     CAssocShellElement::_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___ @ 0x1801F3BA4 (CAssocShellElement--_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___.c)
 */

__int64 __fastcall CAssocProgidElement::QueryGuid(__int64 a1, int a2, const WCHAR *a3, GUID *a4)
{
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF

  if ( (a2 & 0x2000000) != 0 )
  {
    v13[0] = a4;
    result = CAssocShellElement::_QueryVerb__lambda_4e95f5e272ec5bc07ee7b95fcd2a9fe0___(a1 - 8, a2, (__int64)a3, v13);
  }
  else
  {
    result = CAssocElement::QueryGuid(a1, a2, a3, a4);
  }
  if ( (int)result < 0 && a2 < 0 )
  {
    if ( *(_QWORD *)(a1 + 200) )
    {
      v13[1] = a4;
      v13[0] = a1 - 8;
      return CAssocElement::_QueryKeyValAny__lambda_3e47c54906c6f38798437d2786c5d88c___(
               v10,
               v9,
               v11,
               v12,
               a2,
               (__int64)a3,
               v13);
    }
  }
  return result;
}
