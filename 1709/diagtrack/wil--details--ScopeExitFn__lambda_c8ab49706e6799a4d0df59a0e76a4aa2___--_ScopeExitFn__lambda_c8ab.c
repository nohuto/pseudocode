/*
 * XREFs of wil::details::ScopeExitFn__lambda_c8ab49706e6799a4d0df59a0e76a4aa2___::_ScopeExitFn__lambda_c8ab49706e6799a4d0df59a0e76a4aa2___ @ 0x18016AF90
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$1 @ 0x18016B96A (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$1.c)
 * Callees:
 *     _lambda_c8ab49706e6799a4d0df59a0e76a4aa2_::operator() @ 0x18016B344 (_lambda_c8ab49706e6799a4d0df59a0e76a4aa2_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c8ab49706e6799a4d0df59a0e76a4aa2___::_ScopeExitFn__lambda_c8ab49706e6799a4d0df59a0e76a4aa2___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c8ab49706e6799a4d0df59a0e76a4aa2_::operator()();
  }
  return result;
}
