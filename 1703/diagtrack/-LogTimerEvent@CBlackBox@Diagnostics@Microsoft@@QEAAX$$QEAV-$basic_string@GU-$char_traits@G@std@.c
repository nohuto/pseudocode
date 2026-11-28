/*
 * XREFs of ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478
 * Callers:
 *     _lambda_b2cf8919a28389db6df80e6916f51c24_::operator() @ 0x180001A20 (_lambda_b2cf8919a28389db6df80e6916f51c24_--operator().c)
 *     _lambda_c74dfbdf79ef3b13b38afab956495991_::operator() @ 0x180001B04 (_lambda_c74dfbdf79ef3b13b38afab956495991_--operator().c)
 *     _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48 (_lambda_1641bd6cb0a2a54dfb038ec2315ce706_--operator().c)
 *     ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x1800073E4 (-WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6F0 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C790 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000CE50 (-OnConfigurationChange@CConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetArmed@CConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18000CF70 (-SetArmed@CConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     _lambda_6ff4a27b276ae3207714df3759bd33b8_::operator() @ 0x1800EC374 (_lambda_6ff4a27b276ae3207714df3759bd33b8_--operator().c)
 *     _lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_::operator() @ 0x1800EC770 (_lambda_e3b1d3e52fdccdab71d4af0e5253ce5e_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CBlackBox::LogTimerEvent(__int64 a1, void *a2)
{
  unsigned __int64 v4; // rdx
  int v5; // eax
  _Mtx_t v6; // [rsp+28h] [rbp-20h] BYREF
  char v7; // [rsp+30h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v6,
    (struct _Mtx_internal_imp_t *)(a1 + 96));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(*(_QWORD *)(a1 + 184)
               + 40
               * (*(unsigned int *)(a1 + 176)
                % (unsigned __int64)((*(_QWORD *)(a1 + 192) - *(_QWORD *)(a1 + 184)) / 40LL))) = SystemTimeAsFileTime;
  v4 = *(unsigned int *)(a1 + 176) % (unsigned __int64)((*(_QWORD *)(a1 + 192) - *(_QWORD *)(a1 + 184)) / 40LL);
  std::wstring::operator=((void *)(*(_QWORD *)(a1 + 184) + 8 * (v4 + 4 * v4 + 1)), a2);
  ++*(_DWORD *)(a1 + 176);
  if ( v7 )
  {
    v5 = _Mtx_unlock(v6);
    if ( v5 )
      std::_Throw_C_error(v5);
  }
}
