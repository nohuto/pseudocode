/*
 * XREFs of wil::details::ScopeExitFn__lambda_679ff5d32c829e83e69c39b745261731___::_ScopeExitFn__lambda_679ff5d32c829e83e69c39b745261731___ @ 0x18016AF18
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$3 @ 0x18016CD2D (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_679ff5d32c829e83e69c39b745261731_::operator() @ 0x18016B1C4 (_lambda_679ff5d32c829e83e69c39b745261731_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_679ff5d32c829e83e69c39b745261731___::_ScopeExitFn__lambda_679ff5d32c829e83e69c39b745261731___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_679ff5d32c829e83e69c39b745261731_::operator()();
  }
  return result;
}
