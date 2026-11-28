/*
 * XREFs of wil::details::ScopeExitFn__lambda_c624a0481ba177f838a8c12f200f8b09___::_ScopeExitFn__lambda_c624a0481ba177f838a8c12f200f8b09___ @ 0x180114828
 * Callers:
 *     _Microsoft::Diagnostics::AotSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x180115209 (_Microsoft--Diagnostics--AotSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c624a0481ba177f838a8c12f200f8b09_::operator() @ 0x180114A6C (_lambda_c624a0481ba177f838a8c12f200f8b09_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c624a0481ba177f838a8c12f200f8b09___::_ScopeExitFn__lambda_c624a0481ba177f838a8c12f200f8b09___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_c624a0481ba177f838a8c12f200f8b09_::operator()();
  }
  return result;
}
