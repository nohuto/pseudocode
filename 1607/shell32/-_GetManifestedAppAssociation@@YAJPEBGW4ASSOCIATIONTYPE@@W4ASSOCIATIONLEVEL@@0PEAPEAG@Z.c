/*
 * XREFs of ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1802FB54C
 * Callers:
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1802FB7D0 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 *     ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802FBBBC (-_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180076930 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x1802FAAA0 (-_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z.c)
 *     ?_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z @ 0x1802FB1F0 (-_GetAppPathKey@@YAJPEBGW4ASSOCIATIONLEVEL@@PEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall _GetManifestedAppAssociation(
        const unsigned __int16 *a1,
        enum ASSOCIATIONTYPE a2,
        enum ASSOCIATIONLEVEL a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int AppPathKey; // ebx
  unsigned __int16 *v9; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF

  *a5 = 0LL;
  AppPathKey = _GetAppPathKey(a4, a3, &hKey);
  if ( AppPathKey >= 0 )
  {
    AppPathKey = _AssociationTypeToRegistrationCategoryNameNoAlloc(a2, (const unsigned __int16 **)&v9);
    if ( AppPathKey >= 0 )
    {
      AppPathKey = SHRegAllocData(hKey, v9, a1, 2u, (void **)a5, 0LL);
      if ( AppPathKey == -2147024894 )
        AppPathKey = -2147024809;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)AppPathKey;
}
