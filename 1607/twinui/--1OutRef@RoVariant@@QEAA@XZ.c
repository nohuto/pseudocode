/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x180272994
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x1801F8060 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$5 @ 0x1801F8078 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$5.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$2 @ 0x18036545E (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$2.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$5 @ 0x180365482 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$5.c)
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$8 @ 0x1803654A6 (_CJumpViewExperienceManager--EnsureWindowPosition_--_1_--dtor$8.c)
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180366119 (_CJumpViewExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$3 @ 0x18036BB2A (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$3.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$6 @ 0x18036BB4E (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$6.c)
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$9 @ 0x18036BB72 (_CQuickConnectExperienceManager--OnViewPropertiesChanging_--_1_--dtor$9.c)
 *     _CQuickConnectExperienceManager::UpdateWindowPosition_::_1_::dtor$3 @ 0x18036E47B (_CQuickConnectExperienceManager--UpdateWindowPosition_--_1_--dtor$3.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x1803703F6 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x18037041A (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x18037043E (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x180370462 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x180370486 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x1803704AA (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??1RoVariant@@QEAA@XZ @ 0x180272838 (--1RoVariant@@QEAA@XZ.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x18027286C (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 */

void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rbx
  struct IInspectableVtbl *lpVtbl; // rcx
  int v3; // eax
  struct IInspectableVtbl *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&v4, this[1]);
  lpVtbl = v1->lpVtbl;
  v1->lpVtbl = v4;
  v3 = v5;
  v4 = lpVtbl;
  v5 = (int)v1[1].lpVtbl;
  LODWORD(v1[1].lpVtbl) = v3;
  RoVariant::~RoVariant((RoVariant *)&v4);
}
