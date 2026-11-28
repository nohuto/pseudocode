/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_4e7817e6882fd1e13a4aba0ca3ae8789_@@@details@wil@@QEAA@XZ @ 0x1801D43EC
 * Callers:
 *     _SystemSettings::DataModel::TranslateNameToStringSid_::_1_::dtor$0 @ 0x1801EA7E0 (_SystemSettings--DataModel--TranslateNameToStringSid_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_4e7817e6882fd1e13a4aba0ca3ae8789_>::~ScopeExitFn<_lambda_4e7817e6882fd1e13a4aba0ca3ae8789_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CoTaskMemFree(*(LPVOID *)a1);
  }
}
