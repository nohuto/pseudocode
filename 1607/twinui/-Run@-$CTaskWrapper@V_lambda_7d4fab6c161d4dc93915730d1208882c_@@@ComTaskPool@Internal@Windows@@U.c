/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_7d4fab6c161d4dc93915730d1208882c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180018670
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800BFF60 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7d4fab6c161d4dc93915730d1208882c_>::Run(__int64 a1)
{
  struct IMultitaskingViewHost *v1; // rdx
  int (*v2)(CMultitaskingViewManager *__hidden, struct IMultitaskingViewHost *); // rax
  CMultitaskingViewManager *v3; // rcx

  v1 = *(struct IMultitaskingViewHost **)(a1 + 24);
  v2 = *(int (**)(CMultitaskingViewManager *__hidden, struct IMultitaskingViewHost *))(**(_QWORD **)(a1 + 16) + 24LL);
  v3 = *(CMultitaskingViewManager **)(a1 + 16);
  if ( v2 == CMultitaskingViewManager::ViewDismissed )
    return CMultitaskingViewManager::ViewDismissed(v3, v1);
  else
    return ((__int64 (__fastcall *)(CMultitaskingViewManager *, struct IMultitaskingViewHost *))v2)(v3, v1);
}
