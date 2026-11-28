/*
 * XREFs of wil::details::ScopeExitFn__lambda_ffd6d54b28dddb68f77b60297febe031___::_ScopeExitFn__lambda_ffd6d54b28dddb68f77b60297febe031___ @ 0x180117DCC
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x180118928 (_Microsoft--Diagnostics--MiniSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_ffd6d54b28dddb68f77b60297febe031_::operator() @ 0x180118184 (_lambda_ffd6d54b28dddb68f77b60297febe031_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ffd6d54b28dddb68f77b60297febe031___::_ScopeExitFn__lambda_ffd6d54b28dddb68f77b60297febe031___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_ffd6d54b28dddb68f77b60297febe031_::operator()();
  }
  return result;
}
