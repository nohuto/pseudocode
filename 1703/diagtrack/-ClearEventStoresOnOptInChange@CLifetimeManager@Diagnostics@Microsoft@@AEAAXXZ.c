/*
 * XREFs of ?ClearEventStoresOnOptInChange@CLifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E46B8
 * Callers:
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVCTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18005D944 (-DoForEachTenant@CTenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVCTenant@Diagno.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D0CF4 (-ClearAllEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CLifetimeManager::ClearEventStoresOnOptInChange(
        Microsoft::Diagnostics::CRingBufferEventStore **this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 ***v5; // rcx
  _QWORD v6[8]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-30h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite(v2, &unk_1801C9571, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::CRingBufferEventStore::ClearAllEvents(this[77]);
  v5 = (__int64 ***)this[94];
  v6[0] = off_18019CB30;
  v6[7] = v6;
  Microsoft::Diagnostics::CTenantManager::DoForEachTenant(v5, (__int64)v6);
  _InterlockedExchange64((volatile __int64 *)this[83] + 13, 0LL);
}
