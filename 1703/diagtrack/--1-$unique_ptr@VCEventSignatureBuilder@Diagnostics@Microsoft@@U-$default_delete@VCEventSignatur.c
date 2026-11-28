/*
 * XREFs of ??1?$unique_ptr@VCEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VCEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CC1F0
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$9 @ 0x180090B0C (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CEventSignatureBuilder>::~unique_ptr<Microsoft::Diagnostics::CEventSignatureBuilder>(
        __int64 *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    std::vector<unsigned char>::_Tidy(*a1);
    operator delete(v1);
  }
}
