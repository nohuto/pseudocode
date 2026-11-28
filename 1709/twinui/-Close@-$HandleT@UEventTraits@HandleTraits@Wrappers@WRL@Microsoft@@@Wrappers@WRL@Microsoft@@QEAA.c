/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18006D664
 * Callers:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18006CE34 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x1800EDA60 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18033C304 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x18033C314 (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x1804A0BB0 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804A0DDC (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits> *this)
{
  int LastError; // eax

  if ( this->handle_ )
  {
    if ( !this->InternalClose(this) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      JUMPOUT(0x180140C6ELL);
    }
    this->handle_ = 0LL;
  }
}
