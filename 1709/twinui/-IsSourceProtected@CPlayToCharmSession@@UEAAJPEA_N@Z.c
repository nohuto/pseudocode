/*
 * XREFs of ?IsSourceProtected@CPlayToCharmSession@@UEAAJPEA_N@Z @ 0x1803C7C40
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::IsSourceProtected(CPlayToCharmSession *this, bool *pfProtected)
{
  unsigned int v4; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwShared; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *pfProtected = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwShared, (_RTL_SRWLOCK *)&this->_spszPreferredUriScheme);
  if ( this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::FtmBase,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPlayToCharmSession,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>::IPlayToCharmSession::IUnknown::__vftable )
    *pfProtected = ((__int64)this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_ & 8) != 0;
  else
    v4 = -2147024875;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwShared);
  return v4;
}
