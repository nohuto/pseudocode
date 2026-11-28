/*
 * XREFs of ?IsBrowserExtension@@YA_NPEBG@Z @ 0x1800A6A2C
 * Callers:
 *     ?GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1800A6948 (-GetExeString@@YAXPEBG0PEAUHKEY__@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z @ 0x1802F3420 (-UpdatePromptCount@CAssocHandler@@UEAAJW4ASSOCHANDLER_PROMPTUPDATE_BEHAVIOR@@@Z.c)
 *     ?_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHandlers@@@Z @ 0x1802F3AA0 (-_FillEnumForProtocolByAppAssocReg@@YAIW4ASSOC_FILTER@@PEBGAEBVCProgidArray@@PEAVCEnumProtocolHa.c)
 *     ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x1802FA560 (-IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z.c)
 *     ?SetProgIdAsDefault@?QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x1802FA650 (-SetProgIdAsDefault@-QIApplicationAssociationRegistrationInternal@@CApplicationAssociationRegist.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1802FBF04 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsBrowserExtension(LPCWCH lpString1)
{
  bool v1; // dl
  LPCWCH *v2; // rdi
  int v3; // ebx
  int v5; // eax

  v1 = 0;
  v2 = (LPCWCH *)&c_rgszBrowserExts;
  v3 = 0;
  do
  {
    if ( (unsigned __int64)v3 >= 2 )
      break;
    v5 = CompareStringOrdinal(lpString1, -1, *v2, -1, 1);
    v1 = v5 == 2;
    ++v3;
    ++v2;
  }
  while ( v5 != 2 );
  return v1;
}
