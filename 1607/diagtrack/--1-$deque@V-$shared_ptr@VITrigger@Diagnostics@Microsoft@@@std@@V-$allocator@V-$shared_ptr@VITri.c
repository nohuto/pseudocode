/*
 * XREFs of ??1?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180093930
 * Callers:
 *     _Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer_::_1_::dtor$0 @ 0x180057421 (_Microsoft--Diagnostics--CTriggerBuffer--CTriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180097628 (-_Tidy@-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        char **a1)
{
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy();
  std::_Deallocate(*a1, 1uLL, 0x10uLL);
  *a1 = 0LL;
}
