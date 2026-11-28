/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_5e8a28c70af8a97deece4a0f72088676_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18013AFA0
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800BFF60 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5e8a28c70af8a97deece4a0f72088676_>::Run(
        __int64 a1)
{
  CMultitaskingViewControllerBase *v1; // r8
  struct IMultitaskingViewFrame *v2; // rdx
  void (__fastcall *v3)(CMultitaskingViewControllerBase *, struct IMultitaskingViewFrame *); // rax

  v1 = *(CMultitaskingViewControllerBase **)(a1 + 24);
  v2 = *(struct IMultitaskingViewFrame **)(a1 + 16);
  v3 = *(void (__fastcall **)(CMultitaskingViewControllerBase *, struct IMultitaskingViewFrame *))(*(_QWORD *)v1 + 48LL);
  if ( v3 == CMultitaskingViewControllerBase::OnDisplayChange )
  {
    CMultitaskingViewControllerBase::OnDisplayChange(v1, v2);
  }
  else if ( v3 == AllUpViewController::OnLightDismiss )
  {
    AllUpViewController::OnLightDismiss(v1, v2);
  }
  else
  {
    v3(v1, v2);
  }
}
