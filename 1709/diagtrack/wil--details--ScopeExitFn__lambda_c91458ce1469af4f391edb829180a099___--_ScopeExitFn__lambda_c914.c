/*
 * XREFs of wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___ @ 0x1801200E0
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x180124445 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180120B68 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___::_ScopeExitFn__lambda_c91458ce1469af4f391edb829180a099___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c91458ce1469af4f391edb829180a099_::operator()();
  }
  return result;
}
