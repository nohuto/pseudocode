/*
 * XREFs of _lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator() @ 0x18027521C
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ??$RunAsync@V_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@NotificationDispatcher@@QEAAJV_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@Z @ 0x180086D20 (--$RunAsync@V_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@NotificationDispatcher@@QEAAJV_lambda_0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5f803f865b4b07caa2d72f9fc7ffab60_::operator()(IMalloc **a1)
{
  IMalloc *v2; // r10
  IMalloc *v3; // rcx
  LPMALLOC v4[4]; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+8h] BYREF
  LPMALLOC *v6; // [rsp+58h] [rbp+10h]

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)&(*a1)[13], (__int64)&v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&(*a1)[21]);
  v6 = v4;
  v2 = *a1;
  v3 = a1[1];
  v4[0] = v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v3);
  v4[1] = v2;
  NotificationDispatcher::RunAsync<_lambda_03cd8f9c11c3b75e9e31d9155b53654a_>((__int64)(*a1)[12].__vftable, v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
