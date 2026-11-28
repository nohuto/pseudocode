/*
 * XREFs of CSyncIntegrationManager_CreateInstance @ 0x1800854C0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180027610 (-Run@-$CTaskWrapper@V_lambda_acceda5bcaf4fb6e0acf8085fcd58448_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18055C0A8 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18055C3D0 (-OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLA.c)
 * Callees:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x180085560 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegra.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UISyncIntegrationManager@@U?$InterfaceList@UISyncIntegrationManagerPrivate@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F43F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UISyncIntegrationManager@@U-$InterfaceList@UISyn.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncIntegrationManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, __int64, _QWORD *); // rcx
  __int64 (__fastcall *v7)(_QWORD, __int64, _QWORD *); // rax
  int Interface; // eax

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter(&Parameter);
  v5 = -2147020579;
  if ( !byte_1806BCB10 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_1806BD6B0;
    if ( !qword_1806BD6B0 )
    {
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager>();
      if ( v5 < 0 )
        goto LABEL_6;
      v6 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))qword_1806BD6B0;
    }
    v7 = **v6;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManager,Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManagerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManager,Microsoft::WRL::Details::InterfaceList<ISyncIntegrationManagerPrivate,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v6,
                    a2,
                    a3);
    else
      Interface = v7(v6, a2, a3);
    v5 = Interface;
  }
LABEL_6:
  LeaveCriticalSection(&Parameter);
  return (unsigned int)v5;
}
