/*
 * XREFs of ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1802FB7D0
 * Callers:
 *     ?QueryAppIsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1802FA590 (-QueryAppIsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@U.c)
 *     ?QueryAppIsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x1802FA5C0 (-QueryAppIsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistr.c)
 * Callees:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FAD60 (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FAE24 (-_CompareUsingHandlerExes@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x1802FAEC8 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x1802FB54C (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::_QueryAppIsDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 *a5,
        int *a6)
{
  int ManifestedAppAssociation; // r15d
  int CurrentDefault; // eax
  WCHAR *v12; // rdi
  int v13; // eax
  _BOOL8 v14; // rcx
  int v15; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF

  ManifestedAppAssociation = -2147024809;
  if ( a2 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        *a6 = 0;
        ManifestedAppAssociation = _GetManifestedAppAssociation(a2, a3, a4, a5, (unsigned __int16 **)&psz1);
        if ( ManifestedAppAssociation >= 0 )
        {
          CurrentDefault = CApplicationAssociationRegistration::QueryCurrentDefault(
                             this,
                             a2,
                             a3,
                             a4,
                             (unsigned __int16 **)&psz2);
          v12 = (WCHAR *)psz1;
          ManifestedAppAssociation = CurrentDefault;
          if ( CurrentDefault < 0 )
          {
LABEL_19:
            CoTaskMemFree(v12);
            return (unsigned int)ManifestedAppAssociation;
          }
          v13 = StrCmpIW(psz1, psz2);
          v14 = v13 == 0;
          *a6 = v14;
          if ( v13 )
          {
            if ( a3 )
            {
              if ( a3 == AT_URLPROTOCOL )
              {
                if ( a4 == AL_USER )
                  goto LABEL_18;
                v15 = CApplicationAssociationRegistration::_CompareUsingShellOpenCommand(this, v12, psz2, (int *)&psz1);
              }
              else
              {
                if ( a3 != AT_MIMETYPE || a4 == AL_USER )
                  goto LABEL_18;
                v15 = CApplicationAssociationRegistration::_CompareUsingCLSID(
                        (CApplicationAssociationRegistration *)v14,
                        v12,
                        psz2,
                        (int *)&psz1);
              }
LABEL_16:
              if ( v15 >= 0 )
                *a6 = (int)psz1;
              goto LABEL_18;
            }
            if ( a4 != AL_USER )
            {
              v15 = CApplicationAssociationRegistration::_CompareUsingHandlerExes(
                      (const WCHAR *)v14,
                      v12,
                      psz2,
                      (int *)&psz1);
              goto LABEL_16;
            }
          }
LABEL_18:
          CoTaskMemFree((LPVOID)psz2);
          goto LABEL_19;
        }
      }
    }
  }
  return (unsigned int)ManifestedAppAssociation;
}
