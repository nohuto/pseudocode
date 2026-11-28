/*
 * XREFs of ?_SetAppAsDefault@CApplicationAssociationRegistration@@AEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A72A4
 * Callers:
 *     _lambda_bd0822711666c45a506706233dab48c5_::operator() @ 0x18010C38C (_lambda_bd0822711666c45a506706233dab48c5_--operator().c)
 *     ?SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18010D1B0 (-SetAppAsDefaultBrowser@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z.c)
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1801A54B0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1801A6B30 (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A7574 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_SetAppAsDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  int ManifestedAppAssociation; // ebx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  pv = this;
  ManifestedAppAssociation = -2147024809;
  if ( a2 )
  {
    if ( a3 )
    {
      ManifestedAppAssociation = _GetManifestedAppAssociation(a3, a4, AL_EFFECTIVE, a2, (unsigned __int16 **)&pv);
      if ( ManifestedAppAssociation >= 0 )
      {
        ManifestedAppAssociation = _SetAssociation(a2, a3, a4, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)ManifestedAppAssociation;
}
