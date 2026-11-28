/*
 * XREFs of ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802B4E30
 * Callers:
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1802BFDB4 (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x1802B4B48 (--$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B4DB4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B604C (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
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

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>(this);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (CRearrangeBehavior_vtbl *)CRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>::IGestureClient::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>_vtbl *)CRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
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
