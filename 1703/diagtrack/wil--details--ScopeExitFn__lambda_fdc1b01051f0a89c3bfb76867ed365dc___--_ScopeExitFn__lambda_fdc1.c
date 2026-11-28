/*
 * XREFs of wil::details::ScopeExitFn__lambda_fdc1b01051f0a89c3bfb76867ed365dc___::_ScopeExitFn__lambda_fdc1b01051f0a89c3bfb76867ed365dc___ @ 0x180103674
 * Callers:
 *     _Microsoft::Diagnostics::CAgentTransport::PerformIo_::_1_::dtor$2 @ 0x18010449E (_Microsoft--Diagnostics--CAgentTransport--PerformIo_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_fdc1b01051f0a89c3bfb76867ed365dc_::operator() @ 0x1801038B8 (_lambda_fdc1b01051f0a89c3bfb76867ed365dc_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_fdc1b01051f0a89c3bfb76867ed365dc___::_ScopeExitFn__lambda_fdc1b01051f0a89c3bfb76867ed365dc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_fdc1b01051f0a89c3bfb76867ed365dc_::operator()();
  }
  return result;
}
