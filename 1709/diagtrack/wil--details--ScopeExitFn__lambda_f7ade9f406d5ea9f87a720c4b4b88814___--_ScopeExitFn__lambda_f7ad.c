/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___::_ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___ @ 0x18016AFC4
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::TruncateHistory_::_1_::dtor$0 @ 0x18016D669 (_Microsoft--Diagnostics--EventTranscriptManager--TruncateHistory_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_f7ade9f406d5ea9f87a720c4b4b88814_::operator() @ 0x18016B398 (_lambda_f7ade9f406d5ea9f87a720c4b4b88814_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___::_ScopeExitFn__lambda_f7ade9f406d5ea9f87a720c4b4b88814___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_f7ade9f406d5ea9f87a720c4b4b88814_::operator()();
  }
  return result;
}
