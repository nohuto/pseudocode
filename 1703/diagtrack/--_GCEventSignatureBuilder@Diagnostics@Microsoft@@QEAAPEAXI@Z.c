/*
 * XREFs of ??_GCEventSignatureBuilder@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180154214
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::CEventSignatureBuilder *__fastcall Microsoft::Diagnostics::CEventSignatureBuilder::`scalar deleting destructor'(
        Microsoft::Diagnostics::CEventSignatureBuilder *this)
{
  std::vector<unsigned char>::_Tidy((__int64)this);
  operator delete(this);
  return this;
}
