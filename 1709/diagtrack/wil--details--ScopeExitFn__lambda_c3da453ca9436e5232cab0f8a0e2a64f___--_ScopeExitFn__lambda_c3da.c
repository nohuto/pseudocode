/*
 * XREFs of wil::details::ScopeExitFn__lambda_c3da453ca9436e5232cab0f8a0e2a64f___::_ScopeExitFn__lambda_c3da453ca9436e5232cab0f8a0e2a64f___ @ 0x18016AF78
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$2 @ 0x18016CD21 (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_c3da453ca9436e5232cab0f8a0e2a64f_::operator() @ 0x18016B26C (_lambda_c3da453ca9436e5232cab0f8a0e2a64f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c3da453ca9436e5232cab0f8a0e2a64f___::_ScopeExitFn__lambda_c3da453ca9436e5232cab0f8a0e2a64f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_c3da453ca9436e5232cab0f8a0e2a64f_::operator()();
  }
  return result;
}
