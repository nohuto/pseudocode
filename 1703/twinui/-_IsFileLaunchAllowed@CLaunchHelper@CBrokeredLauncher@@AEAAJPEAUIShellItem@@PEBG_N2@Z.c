/*
 * XREFs of ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C
 * Callers:
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CF3E0 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801CF95C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801D156C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180190CDC (-AssocCreateAndInit@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801CDAF4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CF094 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEBG_N2@Z @ 0x1801CF0D4 (-_CheckFileTypeSafeForElevation@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIAssociationArray@@PEB.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1804ADA60 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const wchar_t *pszFileExtension,
        bool fShowOpenWith,
        bool fUriBasedLaunch)
{
  int v9; // ebx
  IQueryAssociations *v10; // rdx
  int v11; // eax
  const wchar_t *v12; // rdx
  bool v13; // al
  bool v14; // r15
  bool v15; // di
  unsigned __int64 v16; // rcx
  const _EVENT_DESCRIPTOR *v17; // rdx
  Microsoft::WRL::ComPtr<IAssociationArray> spaa; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+38h] [rbp-30h]

  v20 = -2LL;
  if ( !(unsigned int)IsStartScreenFilterEnabled((_LOCKDOWN_FEATURE)this, pShellItem) )
  {
    spaa.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
    if ( pShellItem )
      v11 = pShellItem->BindToHandler(
              pShellItem,
              0LL,
              &BHID_AssociationArray,
              &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
              (void **)&spaa);
    else
      v11 = AssocCreateAndInit(pszFileExtension, v10, (void **)&spaa.ptr_);
    v9 = v11;
    if ( v11 < 0 )
      goto LABEL_26;
    v13 = IsVerbHandlerAppxPackaged(spaa.ptr_, v12);
    v14 = v13;
    v15 = 1;
    if ( !fShowOpenWith && v13 )
    {
LABEL_20:
      if ( v9 >= 0 && pShellItem )
      {
        if ( fShowOpenWith || v14 )
          v15 = 0;
        v9 = SetForceDownloadIfNeeded(pShellItem, v15);
      }
      goto LABEL_26;
    }
    v9 = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 1);
    if ( v9 < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
      return (unsigned int)v9;
    }
    if ( !AssocIsDangerous(pszFileExtension) )
    {
LABEL_18:
      if ( v9 >= 0 )
      {
        v9 = CBrokeredLauncher::CLaunchHelper::_CheckFileTypeSafeForElevation(
               this,
               spaa.ptr_,
               pszFileExtension,
               this->_fDisplayApplicationPicker,
               fUriBasedLaunch);
        goto LABEL_20;
      }
      goto LABEL_26;
    }
    v9 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF1u);
    if ( fUriBasedLaunch )
    {
      if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
      {
        v17 = &AssociationLaunch_UriLaunch_UnsupportedFileExtension;
LABEL_16:
        Template_z(v16, v17, pszFileExtension);
      }
    }
    else if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
    {
      v17 = &AssociationLaunch_FileLaunch_UnsupportedFileExtension;
      goto LABEL_16;
    }
    this->_sqmStatus = DangerousType;
    goto LABEL_18;
  }
  v9 = -2147024891;
  this->_sqmStatus = InAssignedAccessMode;
  return (unsigned int)v9;
}
