/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_a04170fa763c6fccefa028a41933f410_@@@details@wil@@QEAA@XZ @ 0x1800DEF54
 * Callers:
 *     _Microsoft::Diagnostics::CTelemetryProtocolFilter::IsSatisfied_::_1_::dtor$0 @ 0x180091CF7 (_Microsoft--Diagnostics--CTelemetryProtocolFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilter::IsSatisfied_::_1_::dtor$0 @ 0x180091F0C (_Microsoft--Diagnostics--CSinglePropertyFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CDualPropertyFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800932F8 (_Microsoft--Diagnostics--CDualPropertyFilter--IsSatisfied_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRegistryKeyFilter::IsSatisfied_::_1_::dtor$0 @ 0x1800951C8 (_Microsoft--Diagnostics--CRegistryKeyFilter--IsSatisfied_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_2a100086629938e0e782fab7156ef17c_::operator() @ 0x18007BA74 (_lambda_2a100086629938e0e782fab7156ef17c_--operator().c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_a04170fa763c6fccefa028a41933f410_>::~ScopeExitFn<_lambda_a04170fa763c6fccefa028a41933f410_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_2a100086629938e0e782fab7156ef17c_::operator()((_QWORD *)a1);
  }
}
