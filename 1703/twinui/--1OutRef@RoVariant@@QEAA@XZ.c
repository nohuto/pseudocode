/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x180188CE8
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x18013BD5F (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$5 @ 0x18013BD77 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$5.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$2 @ 0x180266EAB (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$2.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$5 @ 0x180266ECF (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$5.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$8 @ 0x180266EF3 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$8.c)
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180267AC9 (_CJumpViewExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x18026A878 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x18026A89C (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x18026A8C0 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x18026A8E4 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x18026A908 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x18026A92C (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x180034C00 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180034C28 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 */

void __fastcall RoVariant::OutRef::~OutRef(RoVariant::OutRef *this, __int64 a2, bool a3)
{
  RoVariant *pOwner; // rbx
  IInspectable *pI; // rcx
  HRESULT hrState; // eax
  RoVariant v6; // [rsp+20h] [rbp-18h] BYREF

  pOwner = this->_pOwner;
  RoVariant::RoVariant(&v6, this->_pI, a3);
  pI = pOwner->_pI;
  pOwner->_pI = v6._pI;
  hrState = v6._hrState;
  v6._pI = pI;
  v6._hrState = pOwner->_hrState;
  pOwner->_hrState = hrState;
  RoVariant::~RoVariant(&v6);
}
