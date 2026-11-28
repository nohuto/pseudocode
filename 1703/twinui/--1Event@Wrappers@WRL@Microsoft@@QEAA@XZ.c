/*
 * XREFs of ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180369CC4
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1803F417C (--1CDevicesFlow@@UEAA@XZ.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18036A9F0 (-InternalClose@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microso.c)
 */

void __fastcall Microsoft::WRL::Wrappers::Event::~Event(Microsoft::WRL::Wrappers::Event *this)
{
  bool v1; // zf
  int LastError; // eax

  v1 = this->handle_ == 0LL;
  this->__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  if ( !v1 )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose(this) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    this->handle_ = 0LL;
  }
}
