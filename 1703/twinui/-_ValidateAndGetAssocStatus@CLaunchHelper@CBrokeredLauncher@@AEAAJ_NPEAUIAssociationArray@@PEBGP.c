/*
 * XREFs of ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIAssociationArray@@PEBGPEAUIShellItem@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D2D80
 * Callers:
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4AssocStatus@12@@Z @ 0x1801D3118 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBGPEAW4Ass.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801D321C (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEBGPEAW4AssocStatus@12@PEAP.c)
 * Callees:
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801C9C34 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z @ 0x1801D11DC (-_IsFileOwnedByTrustedInstaller@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEA_N@Z.c)
 *     ?_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z @ 0x1801D1500 (-_IsTargetOpenWith@CLaunchHelper@CBrokeredLauncher@@CA_NPEAUIAssociationArray@@@Z.c)
 *     ?_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z @ 0x1801D2C00 (-_StringEquals@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG0@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1804ADA60 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IAssociationArray *pAssociationArray,
        const wchar_t *pszAssociation,
        IShellItem *pShellItem,
        CBrokeredLauncher::CLaunchHelper::AssocStatus *pAssocStatus,
        wchar_t **ppszProgId)
{
  wchar_t **v11; // r13
  int IsFileOwnedByTrustedInstaller; // ebx
  const wchar_t *v13; // rdx
  __int64 v14; // r8
  wchar_t *v15; // rcx
  __int64 v16; // rax
  wchar_t *v17; // rax
  const wchar_t *v18; // rdi
  const wchar_t *v19; // rdx
  __int64 v20; // rdx
  wchar_t *v21; // rcx
  __int64 v22; // rax
  wchar_t *v23; // rax
  unsigned __int64 v24; // rcx
  const _EVENT_DESCRIPTOR *v25; // rdx
  unsigned __int64 v26; // rcx
  const _EVENT_DESCRIPTOR *v27; // rdx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHandlerModule; // [rsp+50h] [rbp-20h] BYREF

  v11 = ppszProgId;
  *ppszProgId = 0LL;
  memset(&spszProgId, 0, sizeof(spszProgId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  spszProgId._cchStringData = -1LL;
  spszProgId._cchStringDataCapacity = -1LL;
  IsFileOwnedByTrustedInstaller = pAssociationArray->QueryString(
                                    pAssociationArray,
                                    AQS_PROGID,
                                    0LL,
                                    (wchar_t **)&spszProgId);
  if ( IsFileOwnedByTrustedInstaller < 0 )
    goto LABEL_53;
  if ( !this->_fDisplayApplicationPicker )
  {
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(spszProgId._pszStringData, L"Undecided") )
    {
LABEL_12:
      *pAssocStatus = MultipleHandlersNoDefault;
LABEL_52:
      pszStringData = spszProgId._pszStringData;
      memset(&spszProgId, 0, sizeof(spszProgId));
      *v11 = pszStringData;
      goto LABEL_53;
    }
    v18 = L"Unknown";
    if ( CBrokeredLauncher::CLaunchHelper::_StringEquals(spszProgId._pszStringData, L"Unknown") )
    {
      *pAssocStatus = NoHandler;
      goto LABEL_52;
    }
    if ( CBrokeredLauncher::CLaunchHelper::_IsTargetOpenWith(pAssociationArray) )
    {
      IsFileOwnedByTrustedInstaller = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                        &spszProgId,
                                        7uLL);
      if ( IsFileOwnedByTrustedInstaller >= 0 )
      {
        v20 = 8LL;
        v21 = spszProgId._pszStringData;
        do
        {
          v22 = v20 - 1;
          if ( v20 == 1 )
            break;
          if ( !*v18 )
            break;
          *v21++ = *v18++;
          --v20;
        }
        while ( v22 );
        v23 = v21 - 1;
        if ( v20 )
          v23 = v21;
        *v23 = 0;
        spszProgId._cchStringData = 7LL;
      }
      if ( IsFileOwnedByTrustedInstaller >= 0 )
      {
        *pAssocStatus = NoHandler;
        goto LABEL_52;
      }
      goto LABEL_53;
    }
    if ( !fFileLaunch && pShellItem && (unsigned int)IShellItem_IsFolder(pShellItem) )
    {
LABEL_51:
      *pAssocStatus = DefaultHandlerExists;
      goto LABEL_52;
    }
    if ( IsVerbHandlerAppxPackaged(pAssociationArray, v19) )
    {
LABEL_50:
      if ( IsFileOwnedByTrustedInstaller < 0 )
        goto LABEL_53;
      goto LABEL_51;
    }
    memset(&spszHandlerModule, 0, sizeof(spszHandlerModule));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHandlerModule);
    spszHandlerModule._cchStringData = -1LL;
    spszHandlerModule._cchStringDataCapacity = -1LL;
    if ( pAssociationArray->QueryString(pAssociationArray, AQVS_HANDLER_MODULE, 0LL, (wchar_t **)&spszHandlerModule) >= 0 )
    {
      IsFileOwnedByTrustedInstaller = CBrokeredLauncher::CLaunchHelper::_IsFileOwnedByTrustedInstaller(
                                        spszHandlerModule._pszStringData,
                                        (bool *)&ppszProgId);
      if ( IsFileOwnedByTrustedInstaller < 0 )
        goto LABEL_49;
      if ( !(_BYTE)ppszProgId )
        goto LABEL_49;
      LODWORD(ppszProgId) = 0;
      pAssociationArray->QueryDword(pAssociationArray, AQN_NAMED_VALUE, L"EditFlags", (unsigned int *)&ppszProgId);
      if ( ((unsigned int)ppszProgId & 0x200000) != 0 )
        goto LABEL_49;
      IsFileOwnedByTrustedInstaller = -2147024891;
      OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFCu);
      if ( fFileLaunch )
      {
        if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
        {
          v25 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_40:
          Template_z(v24, v25, pszAssociation);
        }
      }
      else if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
      {
        v25 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
        goto LABEL_40;
      }
      this->_sqmStatus = BlockedInboxHandler;
LABEL_49:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHandlerModule);
      goto LABEL_50;
    }
    IsFileOwnedByTrustedInstaller = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFDu);
    if ( fFileLaunch )
    {
      if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
      {
        v27 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
LABEL_47:
        Template_z(v26, v27, pszAssociation);
      }
    }
    else if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
    {
      v27 = &AssociationLaunch_UriLaunch_UnsupportedScheme;
      goto LABEL_47;
    }
    this->_sqmStatus = DangerousType;
    goto LABEL_49;
  }
  IsFileOwnedByTrustedInstaller = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                    &spszProgId,
                                    9uLL);
  if ( IsFileOwnedByTrustedInstaller >= 0 )
  {
    v13 = L"Undecided";
    v14 = 10LL;
    v15 = spszProgId._pszStringData;
    do
    {
      v16 = v14 - 1;
      if ( v14 == 1 )
        break;
      if ( !*v13 )
        break;
      *v15++ = *v13++;
      --v14;
    }
    while ( v16 );
    v17 = v15 - 1;
    if ( v14 )
      v17 = v15;
    *v17 = 0;
    spszProgId._cchStringData = 9LL;
  }
  if ( IsFileOwnedByTrustedInstaller >= 0 )
    goto LABEL_12;
LABEL_53:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
  return (unsigned int)IsFileOwnedByTrustedInstaller;
}
