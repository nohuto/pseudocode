/*
 * XREFs of ?QueryExists@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D2900
 * Callers:
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAssocArray::QueryExists(__int64 a1, unsigned int a2, const unsigned __int16 *a3)
{
  return CAssocArray::_QueryAllElements<_lambda_3b9cd9844cf1772c3628865433912c6e_>(a1, a2, a3);
}
