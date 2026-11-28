/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_065e4b30b5ad540c439a4c8f519e778e_@@@details@wil@@QEAA@XZ @ 0x1801B2384
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$9 @ 0x1801B2FE1 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_065e4b30b5ad540c439a4c8f519e778e_>::~ScopeExitFn<_lambda_065e4b30b5ad540c439a4c8f519e778e_>(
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
