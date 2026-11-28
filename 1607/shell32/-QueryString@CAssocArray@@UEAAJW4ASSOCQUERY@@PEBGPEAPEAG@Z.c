/*
 * XREFs of ?QueryString@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2910
 * Callers:
 *     IsMemberOfCategory @ 0x180087220 (IsMemberOfCategory.c)
 *     ?_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z @ 0x180104728 (-_GetFlagsFromAssocArray@CFileExtension@@IEAAKPEAUIAssociationArray@@H@Z.c)
 *     ?_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z @ 0x1801439D8 (-_GetAssocAt@@YAJPEAUIQueryAssociations@@KPEAPEAG@Z.c)
 * Callees:
 *     ??$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@Z @ 0x1800D25CC (--$_QueryAllElements@V_lambda_0ad978ee0b657b29c9332a702085a2f5_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryString(
        __int64 a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5 = a4;
  return CAssocArray::_QueryAllElements<_lambda_0ad978ee0b657b29c9332a702085a2f5_>(a1, a2, a3, &v5);
}
