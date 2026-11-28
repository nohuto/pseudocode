/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180069450
 * Callers:
 *     ??0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z @ 0x18001B184 (--0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18006918C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$_List_buy@U-.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3)
{
  _QWORD *v3; // rdi
  _QWORD *result; // rax

  v3 = (_QWORD *)a3;
  result = std::_Allocate(1uLL, 0x78uLL, a3);
  if ( !a2 )
  {
    a2 = result;
    v3 = result;
  }
  try
  {
    if ( result )
      *result = a2;
    if ( result != (_QWORD *)-8LL )
      result[1] = v3;
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x78uLL);
    throw;
  }
  return result;
}
