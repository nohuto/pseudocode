/*
 * XREFs of wil::details::ScopeExitFn__lambda_c070bef0c944ccae661b319e55158ffe___::_ScopeExitFn__lambda_c070bef0c944ccae661b319e55158ffe___ @ 0x1801366C4
 * Callers:
 *     _Microsoft::Diagnostics::CDualPropertyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180137D63 (_Microsoft--Diagnostics--CDualPropertyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CPicFileInfoFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18013B0BF (_Microsoft--Diagnostics--CPicFileInfoFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18013DDCA (_Microsoft--Diagnostics--CRegistryKeyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18013EFEA (_Microsoft--Diagnostics--CServiceStatusFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x18013FF58 (_Microsoft--Diagnostics--CSinglePropertyFilterDef--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilterDef::IsSatisfied_::_1_::dtor$0 @ 0x180142310 (_Microsoft--Diagnostics--CTelemetryProtocolFilterDef--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_c070bef0c944ccae661b319e55158ffe_::operator() @ 0x180136830 (_lambda_c070bef0c944ccae661b319e55158ffe_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c070bef0c944ccae661b319e55158ffe___::_ScopeExitFn__lambda_c070bef0c944ccae661b319e55158ffe___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_c070bef0c944ccae661b319e55158ffe_::operator()();
  }
  return result;
}
