/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_ade980bd8d4d1d1516ab1a85508e20c6_@@@details@wil@@QEAA@XZ @ 0x1801058D8
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImpl_::_1_::dtor$4 @ 0x180090653 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImpl_--_1_--dtor$4.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C24B8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_ade980bd8d4d1d1516ab1a85508e20c6_>::~ScopeExitFn<_lambda_ade980bd8d4d1d1516ab1a85508e20c6_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x22B,
        (__int64)"base\\diagnosis\\diagtrack\\common\\msauseridentityprovider.cpp",
        v1);
      __debugbreak();
    }
  }
}
