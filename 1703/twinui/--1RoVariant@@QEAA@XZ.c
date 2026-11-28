/*
 * XREFs of ??1RoVariant@@QEAA@XZ @ 0x180034C00
 * Callers:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048154 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$2 @ 0x18013BD53 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$2.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x180188CE8 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z @ 0x18019694C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K@Z.c)
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180266A00 (-EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$1 @ 0x180266E9F (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$1.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$4 @ 0x180266EC3 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$4.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$7 @ 0x180266EE7 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$7.c)
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802678F0 (-OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x180267ABD (_CJumpViewExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18026A190 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x18026A86C (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4 @ 0x18026A890 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$4.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x18026A8B4 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10 @ 0x18026A8D8 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$10.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13 @ 0x18026A8FC (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$13.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16 @ 0x18026A920 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$16.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1804BD7E8 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  IInspectable *pI; // rcx

  pI = this->_pI;
  if ( pI )
  {
    if ( ((this->_hrState - 3) & 0xFFFFFFFB) == 0 )
      pI->Release(pI);
  }
}
