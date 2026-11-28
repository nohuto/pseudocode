/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18033C304
 * Callers:
 *     _FullscreenCXHExperienceManagerBase::_FullscreenCXHExperienceManagerBase_::_1_::dtor$5 @ 0x18033C472 (_FullscreenCXHExperienceManagerBase--_FullscreenCXHExperienceManagerBase_--_1_--dtor$5.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803BE674 (--1CDevicesFlow@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(Microsoft::WRL::Wrappers::Event *this)
{
  this->__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(this);
}
