/*
 * XREFs of wil::details::ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___::_ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___ @ 0x1801114B8
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::GetTimeToExpirationFiletime_::_1_::dtor$0 @ 0x180111C58 (_Microsoft--Diagnostics--AlternativeSlot--GetTimeToExpirationFiletime_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator() @ 0x1801114E8 (_lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___::_ScopeExitFn__lambda_16a0238bdf1c8c4e5eed259ca18bb8e4___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_16a0238bdf1c8c4e5eed259ca18bb8e4_::operator()();
  }
  return result;
}
