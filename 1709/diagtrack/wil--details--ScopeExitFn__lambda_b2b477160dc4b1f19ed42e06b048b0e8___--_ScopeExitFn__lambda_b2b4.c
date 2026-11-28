/*
 * XREFs of wil::details::ScopeExitFn__lambda_b2b477160dc4b1f19ed42e06b048b0e8___::_ScopeExitFn__lambda_b2b477160dc4b1f19ed42e06b048b0e8___ @ 0x18016AF60
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$0 @ 0x18016BE00 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b2b477160dc4b1f19ed42e06b048b0e8_::operator() @ 0x18016B218 (_lambda_b2b477160dc4b1f19ed42e06b048b0e8_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b2b477160dc4b1f19ed42e06b048b0e8___::_ScopeExitFn__lambda_b2b477160dc4b1f19ed42e06b048b0e8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_b2b477160dc4b1f19ed42e06b048b0e8_::operator()();
  }
  return result;
}
