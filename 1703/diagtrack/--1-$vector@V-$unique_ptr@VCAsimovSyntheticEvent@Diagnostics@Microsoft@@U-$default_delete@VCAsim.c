/*
 * XREFs of ??1?$vector@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VCAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBB34
 * Callers:
 *     _Microsoft::Diagnostics::CEventMonitorManager::LogMonitors_::_1_::dtor$0 @ 0x18008F0EE (_Microsoft--Diagnostics--CEventMonitorManager--LogMonitors_--_1_--dtor$0.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>::~vector<std::unique_ptr<Microsoft::Diagnostics::CAsimovSyntheticEvent>>(
        __int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      if ( *(_QWORD *)v1 )
        std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()(
          a1,
          *(__int64 (__fastcall ****)(_QWORD, __int64))v1);
      v1 += 8;
    }
    std::_Deallocate(*(char **)a1, (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3, 8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
