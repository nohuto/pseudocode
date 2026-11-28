/*
 * XREFs of ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x180085098
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z @ 0x1800850E4 (-GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGPEAPEAG@Z.c)
 *     ?_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z @ 0x1802FBB1C (-_QueryStartMenuClient@@YAJPEAUHKEY__@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _QueryCurrentUserDefault(const unsigned __int16 *a1, enum ASSOCIATIONTYPE a2, unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rcx

  v3 = -2147024809;
  if ( a2 == AT_FILEEXTENSION )
  {
    v6 = a1;
    v7 = 0LL;
    return (unsigned int)GetUserAssociationChoice(v7, v6, a3, 2147942487LL);
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v6 = a1;
    v7 = 1LL;
    return (unsigned int)GetUserAssociationChoice(v7, v6, a3, 2147942487LL);
  }
  v5 = v4 - 1;
  if ( !v5 )
    return (unsigned int)_QueryStartMenuClient(HKEY_CURRENT_USER, a1, a3);
  if ( v5 == 1 )
  {
    v6 = a1;
    v7 = 2LL;
    return (unsigned int)GetUserAssociationChoice(v7, v6, a3, 2147942487LL);
  }
  return v3;
}
