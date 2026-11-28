/*
 * XREFs of ?_AssociationTypeToRegistrationCategoryNameNoAlloc@@YAJW4ASSOCIATIONTYPE@@PEAPEBG@Z @ 0x18024ABB0
 * Callers:
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x18024ABFC (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z @ 0x18024B814 (-_GetManifestedAppAssociation@@YAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAPEAG@Z.c)
 *     ?_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z @ 0x18024C154 (-_SetAppAsDefaultForGivenCategoryByType@@YAJPEBGPEAUHKEY__@@W4ASSOCIATIONTYPE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _AssociationTypeToRegistrationCategoryNameNoAlloc(
        enum ASSOCIATIONTYPE a1,
        const unsigned __int16 **a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  const unsigned __int16 *v5; // rax

  *a2 = 0LL;
  v2 = -2147024809;
  if ( a1 == AT_FILEEXTENSION )
  {
    v5 = L"FileAssociations";
    goto LABEL_9;
  }
  v3 = a1 - 1;
  if ( !v3 )
  {
    v5 = L"URLAssociations";
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = L"StartMenu";
    goto LABEL_9;
  }
  if ( v4 == 1 )
  {
    v5 = L"MIMEAssociations";
LABEL_9:
    v2 = 0;
    *a2 = v5;
  }
  return v2;
}
