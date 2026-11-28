/*
 * XREFs of ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x1802BFDB4
 * Callers:
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802BC684 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 * Callees:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802B4E30 (--0CRearrangeBehavior@@QEAA@XZ.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(CAppListTileRearrangeBehavior *this)
{
  CRearrangeBehavior::CRearrangeBehavior(this);
  this->CRearrangeBehavior::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (CAppListTileRearrangeBehavior_vtbl *)CAppListTileRearrangeBehavior::`vftable'{for `WrlIDuiBehaviorImpl'};
  this->CRearrangeBehavior::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>::IGestureClient::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>_vtbl *)CRearrangeBehavior::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  this->_peReorderPlaceholder = 0LL;
  this->_fDisableHitTest = 0;
  this->_ptContactAtLastMotion = 0LL;
}
