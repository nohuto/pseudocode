/*
 * XREFs of wil::details::ScopeExitFn__lambda_5b2aded6624bf773c72fc97537b4ae8f___::_ScopeExitFn__lambda_5b2aded6624bf773c72fc97537b4ae8f___ @ 0x180102570
 * Callers:
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x1800FF1FB (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18010165E (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18010297B (_Microsoft--Diagnostics--ServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x1801038DF (_Microsoft--Diagnostics--SinglePropertyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180105C4F (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator() @ 0x180102588 (_lambda_5b2aded6624bf773c72fc97537b4ae8f_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_5b2aded6624bf773c72fc97537b4ae8f___::_ScopeExitFn__lambda_5b2aded6624bf773c72fc97537b4ae8f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_5b2aded6624bf773c72fc97537b4ae8f_::operator()(a1);
  }
  return result;
}
