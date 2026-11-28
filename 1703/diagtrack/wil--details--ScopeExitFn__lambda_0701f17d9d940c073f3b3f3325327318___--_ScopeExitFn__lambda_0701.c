/*
 * XREFs of wil::details::ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___::_ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___ @ 0x1800CB918
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency_::_1_::dtor$0 @ 0x18008CC10 (_Microsoft--Diagnostics--CAsimovUploader--GetDataByLatency_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_0701f17d9d940c073f3b3f3325327318_::operator() @ 0x180019554 (_lambda_0701f17d9d940c073f3b3f3325327318_--operator().c)
 */

char __fastcall wil::details::ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___::_ScopeExitFn__lambda_0701f17d9d940c073f3b3f3325327318___(
        __int64 a1)
{
  char result; // al

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_0701f17d9d940c073f3b3f3325327318_::operator()(a1);
  }
  return result;
}
