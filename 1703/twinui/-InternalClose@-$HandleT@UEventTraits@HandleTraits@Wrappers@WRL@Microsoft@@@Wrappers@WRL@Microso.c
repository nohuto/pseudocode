/*
 * XREFs of ?InternalClose@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18036A9F0
 * Callers:
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180369CC4 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1OOBEExperienceManager@@UEAA@XZ @ 0x180369D18 (--1OOBEExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose(
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits> *this)
{
  return CloseHandle(this->handle_);
}
