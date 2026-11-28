/*
 * XREFs of ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA45C
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$2 @ 0x1801737B3 (_Microsoft--Diagnostics--CTriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBu_ea_1801737B3.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180069370 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$.c)
 */

void __fastcall Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo(
        Microsoft::Diagnostics::ThrottleProducerInfo *this)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)this + 56);
  std::wstring::_Tidy_deallocate_only((__int64)this);
}
