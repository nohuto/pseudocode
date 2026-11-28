/*
 * XREFs of ?OnSingletonDeinit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAXXZ @ 0x1802655A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800131F4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18005E7E4 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?Unregister@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801ED918 (-Unregister@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@S.c)
 */

void __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonDeinit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  _RTL_CRITICAL_SECTION *dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 272) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Unregister(
      (__int64)&SystemSettings::DataModel::g_AppsFolderNotificationSingleton,
      (RTL_SRWLOCK *)this + 21);
  if ( *((_QWORD *)this + 36) )
  {
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 36, (LPDWORD)&dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 280);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 72LL))(*((_QWORD *)this + 25));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 232, (__int64)&dwindex);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&dwindex);
}
