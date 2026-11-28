/*
 * XREFs of ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAVHeartBeat@23@J@Z @ 0x180058450 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAVHeartBeat@23@J@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUResponse@AsimovHttpClient@23@AEAVHeartBeat@23@AEAK@Z @ 0x18005865C (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV-$map@V-$basic_s.c)
 *     _lambda_340d3e89bcaed4a48a40027253d5d88c_::operator() @ 0x1800752B8 (_lambda_340d3e89bcaed4a48a40027253d5d88c_--operator().c)
 *     _lambda_ac1eaa2b7a051d13eb24295bb5983013_::operator() @ 0x180075460 (_lambda_ac1eaa2b7a051d13eb24295bb5983013_--operator().c)
 *     _lambda_b821056e67fe36874c4f8b326c04d905_::operator() @ 0x180075678 (_lambda_b821056e67fe36874c4f8b326c04d905_--operator().c)
 *     _lambda_d681f08ada7d095ab48f30597ca7b485_::operator() @ 0x18007587C (_lambda_d681f08ada7d095ab48f30597ca7b485_--operator().c)
 *     _lambda_f4d20c48a9c958e92667a526b6d432ce_::operator() @ 0x180076080 (_lambda_f4d20c48a9c958e92667a526b6d432ce_--operator().c)
 *     ?BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007635C (-BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077BFC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009C3E0 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18009C518 (-SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BlackBox::LogTimerEvent(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  int v6; // eax
  _Mtx_t v7; // [rsp+28h] [rbp-20h] BYREF
  char v8; // [rsp+30h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v7,
    (struct _Mtx_internal_imp_t *)(a1 + 96));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(*(_QWORD *)(a1 + 184)
               + 40
               * (*(unsigned int *)(a1 + 176)
                % (unsigned __int64)((*(_QWORD *)(a1 + 192) - *(_QWORD *)(a1 + 184)) / 40LL))) = SystemTimeAsFileTime;
  v4 = *(_QWORD *)(a1 + 184);
  v5 = *(unsigned int *)(a1 + 176) % (unsigned __int64)((*(_QWORD *)(a1 + 192) - v4) / 40);
  std::wstring::operator=((_OWORD *)(v4 + 8 * (v5 + 4 * v5 + 1)), a2);
  ++*(_DWORD *)(a1 + 176);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
