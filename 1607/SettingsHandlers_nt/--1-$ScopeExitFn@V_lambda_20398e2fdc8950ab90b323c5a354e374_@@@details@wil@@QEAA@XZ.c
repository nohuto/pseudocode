/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_20398e2fdc8950ab90b323c5a354e374_@@@details@wil@@QEAA@XZ @ 0x1801FFEA8
 * Callers:
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$1 @ 0x180202CBA (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$2 @ 0x180202CC6 (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$4 @ 0x180202CDE (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_20398e2fdc8950ab90b323c5a354e374_>::~ScopeExitFn<_lambda_20398e2fdc8950ab90b323c5a354e374_>(
        __int64 a1)
{
  void *v1; // rdi
  _DWORD *v2; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = **(void ***)a1;
    if ( v1 )
    {
      v2 = *(_DWORD **)(a1 + 8);
      if ( *v2 )
      {
        memset(v1, 0, (unsigned int)*v2);
        CoTaskMemFree(**(LPVOID **)a1);
      }
    }
  }
}
