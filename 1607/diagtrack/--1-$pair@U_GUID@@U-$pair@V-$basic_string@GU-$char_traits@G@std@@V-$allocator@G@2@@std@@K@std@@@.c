/*
 * XREFs of ??1?$pair@U_GUID@@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@QEAA@XZ @ 0x180114854
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$1 @ 0x180115346 (_Microsoft--Diagnostics--CTriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBu_ea_180115346.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::pair<_GUID,std::pair<std::wstring,unsigned long>>::~pair<_GUID,std::pair<std::wstring,unsigned long>>(
        __int64 a1)
{
  return std::wstring::_Tidy((_QWORD *)(a1 + 16), 1, 0LL);
}
