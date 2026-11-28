/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_38700c2aca63f9d2b1edda487e5f26b4_@@@details@wil@@QEAA@XZ @ 0x1801D4434
 * Callers:
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$1 @ 0x1801D7784 (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$2 @ 0x1801D7790 (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CollectValidCredentials_::_1_::dtor$4 @ 0x1801D77A8 (_SystemSettings--DataModel--CollectValidCredentials_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn<_lambda_38700c2aca63f9d2b1edda487e5f26b4_>::~ScopeExitFn<_lambda_38700c2aca63f9d2b1edda487e5f26b4_>(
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
