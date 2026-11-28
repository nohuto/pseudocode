/*
 * XREFs of wil::details::ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___::_ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___ @ 0x1800CB760
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$0 @ 0x18008C9A0 (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$0.c)
 * Callees:
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001EA10 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___::_ScopeExitFn__lambda_d25f843317060eaff9ebbacaa7cf5bbe___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    Microsoft::Diagnostics::CAsimovEventBuffer::Clear(**(Microsoft::Diagnostics::CAsimovEventBuffer ***)a1);
  }
}
