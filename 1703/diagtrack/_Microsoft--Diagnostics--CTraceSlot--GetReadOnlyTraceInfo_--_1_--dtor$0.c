/*
 * XREFs of _Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo_::_1_::dtor$0 @ 0x1801462D8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800CBDF8 (--1-$vector@V-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>(*(_QWORD *)(a2 + 88));
  }
}
