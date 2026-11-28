/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800C0680
 * Callers:
 *     <none>
 * Callees:
 *     ??$RunAsync@V_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@NotificationDispatcher@@QEAAJV_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@Z @ 0x180086D20 (--$RunAsync@V_lambda_03cd8f9c11c3b75e9e31d9155b53654a_@@@NotificationDispatcher@@QEAAJV_lambda_0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>::Run(
        __int64 a1)
{
  __int64 v2; // rax
  SizeConversionViewInfo *v3; // rcx
  __int64 (__fastcall *v4)(SizeConversionViewInfo *); // rax
  IMalloc *v5; // r10
  IMalloc *v6; // rcx
  LPMALLOC v7[4]; // [rsp+28h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF
  LPMALLOC *v9; // [rsp+58h] [rbp+10h]

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*(_QWORD *)(a1 + 16) + 104LL, (__int64)&SRWLock);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(SizeConversionViewInfo **)(v2 + 168);
  if ( v3 )
  {
    *(_QWORD *)(v2 + 168) = 0LL;
    v4 = *(__int64 (__fastcall **)(SizeConversionViewInfo *))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v4(v3);
  }
  v9 = v7;
  v5 = *(IMalloc **)(a1 + 16);
  v6 = *(IMalloc **)(a1 + 24);
  v7[0] = v6;
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
  v7[1] = v5;
  NotificationDispatcher::RunAsync<_lambda_03cd8f9c11c3b75e9e31d9155b53654a_>(
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 96LL),
    v7);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
