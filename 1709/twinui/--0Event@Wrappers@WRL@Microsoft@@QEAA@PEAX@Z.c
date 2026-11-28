/*
 * XREFs of ??0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z @ 0x18015F008
 * Callers:
 *     ??0CDevicesFlow@@QEAA@XZ @ 0x1803BE3C4 (--0CDevicesFlow@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Event::Event(Microsoft::WRL::Wrappers::Event *this, void *h)
{
  this->handle_ = h;
  this->__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
}
