/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_87680a0e34fbe31396766696af3b6998_@@@details@wil@@QEAA@XZ @ 0x180186664
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$9 @ 0x1801872EC (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_87680a0e34fbe31396766696af3b6998_>::~ScopeExitFn<_lambda_87680a0e34fbe31396766696af3b6998_>(
        __int64 a1)
{
  OLECHAR *v1; // rbx
  OLECHAR ***v3; // rax

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    VariantClear(*(VARIANTARG **)a1);
    v3 = *(OLECHAR ****)(a1 + 8);
    if ( *v3 )
      v1 = **v3;
    SysFreeString(v1);
  }
}
