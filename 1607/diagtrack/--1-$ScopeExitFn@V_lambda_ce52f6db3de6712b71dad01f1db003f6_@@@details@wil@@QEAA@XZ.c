/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ce52f6db3de6712b71dad01f1db003f6_@@@details@wil@@QEAA@XZ @ 0x1800ED128
 * Callers:
 *     _Microsoft::Diagnostics::CDualPropertyFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800E415F (_Microsoft--Diagnostics--CDualPropertyFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CPicFileInfoFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800E7635 (_Microsoft--Diagnostics--CPicFileInfoFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800E9983 (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CServiceStatusFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800EAAFF (_Microsoft--Diagnostics--CServiceStatusFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800EBA66 (_Microsoft--Diagnostics--CSinglePropertyFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800EE040 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_7cd04ac456a8d321bf93660c7c34c988_::operator() @ 0x1800ED148 (_lambda_7cd04ac456a8d321bf93660c7c34c988_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_ce52f6db3de6712b71dad01f1db003f6_>::~ScopeExitFn<_lambda_ce52f6db3de6712b71dad01f1db003f6_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(a1);
  }
  return result;
}
