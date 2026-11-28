/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAA@XZ @ 0x18006D6B0
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$15 @ 0x18009739F (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$20 @ 0x1800973CE (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$20.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@K@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXXZ @ 0x18006FF84 (-clear@-$list@U-$pair@$$CBU_GUID@@K@std@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@2@@std@@QEAAXX.c)
 */

void __fastcall std::list<std::pair<_GUID const,unsigned long>>::~list<std::pair<_GUID const,unsigned long>>(void **a1)
{
  std::list<std::pair<_GUID const,unsigned long>>::clear(a1);
  operator delete(*a1);
}
