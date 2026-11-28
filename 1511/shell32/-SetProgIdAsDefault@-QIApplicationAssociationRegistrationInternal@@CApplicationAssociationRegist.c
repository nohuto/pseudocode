/*
 * XREFs of ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x180294440
 * Callers:
 *     <none>
 * Callees:
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180295D58 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 */

int __fastcall _SetProgIdAsDefault__QIApplicationAssociationRegistrationInternal__CApplicationAssociationRegistration__UEAAJPEBG0W4ASSOCIATIONTYPE___Z(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4)
{
  if ( IsBrowserExtension(a3) )
    return -2147024809;
  else
    return _SetAssociation(0LL, a3, a4, a2);
}
