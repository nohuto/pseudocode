/*
 * XREFs of ??1ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180120A2C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$2 @ 0x18018005D (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_18018005D.c)
 * Callees:
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18019ECA4 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ThrottleProducerInfo::~ThrottleProducerInfo(
        Microsoft::Diagnostics::ThrottleProducerInfo *this)
{
  std::vector<ValueTypePair>::_Tidy((char *)this + 56);
  std::wstring::_Tidy_deallocate((__int64)this);
}
