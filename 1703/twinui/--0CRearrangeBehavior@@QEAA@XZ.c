/*
 * XREFs of ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802E1704
 * Callers:
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1802EBFF4 (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x1802E141C (--$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1802E1688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802E2930 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

void __fastcall CRearrangeBehavior::CRearrangeBehavior(CRearrangeBehavior *this)
{
  ScalablePart v2; // edx
  CLauncherSettings *v3; // rcx
  bool v4; // zf
  float v5; // xmm6_4
  const wchar_t *v6; // rdx
  CLauncherSettings *v7; // rcx
  unsigned int v8; // r8d

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,0,0>::IDuiBehavior::IUnknown::__vftable = (CRearrangeBehavior_vtbl *)CRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>::IGestureClient::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CAppListTileRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureClient,Microsoft::WRL::Details::Nil>,1,0>'};
  v4 = !CRearrangeBehavior::s_fSettingsInitialized;
  this->_spReflowTimer._obj = 0LL;
  this->_pAttachedElement = 0LL;
  *(_WORD *)&this->_fIsTouchRearrange = 0;
  this->_fIsAutoScrolling = 0;
  this->_ptInParentElementDragStart = 0LL;
  this->_ptLastMovePoint = 0LL;
  this->_rgGestureProviders._parray = 0LL;
  this->_rgGestureProviders._celem = 0LL;
  this->_rgGestureProviders._parrayT = 0LL;
  this->_rgGestureProviders._celemCapacity = 0LL;
  this->_nLastAutoscrollPercentage = 0;
  *(_DWORD *)&this->_fLastAutoscrollLeft = 16777217;
  this->_ptLastRearrangeTarget = 0LL;
  this->_ulLastMoveTick = 0LL;
  *(_WORD *)&this->_fIgnoredLastMove = 0;
  this->_fUiaDragEventsEnabled = 0;
  this->_ptInElementInitialContact = 0LL;
  this->_fConstrainMouseToWindow = 0;
  if ( v4 )
  {
    CRearrangeBehavior::s_fSettingsInitialized = 1;
    v5 = (float)CLauncherSettings::GetScaleFactorForPart(v3, v2) / 100.0;
    CRearrangeBehavior::s_nAutoScrollRegionWidth = (int)(float)((float)(int)CLauncherSettings::GetInteger<unsigned int>(
                                                                              v7,
                                                                              v6,
                                                                              v8)
                                                              * v5);
  }
}
