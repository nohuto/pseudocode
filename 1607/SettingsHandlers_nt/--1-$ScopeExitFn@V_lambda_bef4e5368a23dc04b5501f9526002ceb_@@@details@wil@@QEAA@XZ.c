/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_bef4e5368a23dc04b5501f9526002ceb_@@@details@wil@@QEAA@XZ @ 0x1801FFF34
 * Callers:
 *     _SystemSettings::DataModel::TranslateNameToStringSid_::_1_::dtor$0 @ 0x180217F30 (_SystemSettings--DataModel--TranslateNameToStringSid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_bef4e5368a23dc04b5501f9526002ceb_>::~ScopeExitFn<_lambda_bef4e5368a23dc04b5501f9526002ceb_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CoTaskMemFree(*(LPVOID *)a1);
  }
}
