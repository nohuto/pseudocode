/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x18015FF34
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x180113179 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$5 @ 0x180113191 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180248AA9 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x180248ACD (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x180248AF1 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x180248B15 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x180248B39 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x180248B5D (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x18009909C (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x1800990C4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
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
