/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_b42749407685350f498990f0e2f6d0f9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800600C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b42749407685350f498990f0e2f6d0f9_>::Run(
        __int64 a1)
{
  struct IApplicationView *v1; // rdx
  __int64 (__fastcall *v2)(CApplicationViewManager *, struct IApplicationView *); // rax
  CApplicationViewManager *v3; // rcx

  v1 = *(struct IApplicationView **)(a1 + 24);
  v2 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationView *))(**(_QWORD **)(a1 + 16) + 24LL);
  v3 = *(CApplicationViewManager **)(a1 + 16);
  if ( v2 == CApplicationViewManager::SwitchTo )
    return CApplicationViewManager::SwitchTo(v3, v1);
  else
    return v2(v3, v1);
}
