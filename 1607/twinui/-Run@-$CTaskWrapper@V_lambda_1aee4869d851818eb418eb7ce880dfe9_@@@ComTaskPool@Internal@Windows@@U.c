/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_1aee4869d851818eb418eb7ce880dfe9_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180017A50
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800BFF60 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1aee4869d851818eb418eb7ce880dfe9_>::Run(
        _QWORD *a1)
{
  CSnapAssistViewController *v1; // r9
  HWND v2; // r8
  struct IMultitaskingViewFrame *v3; // rdx
  void (*v4)(AllUpViewController *__hidden, struct IMultitaskingViewFrame *, HWND); // rax

  v1 = (CSnapAssistViewController *)a1[3];
  v2 = (HWND)a1[4];
  v3 = (struct IMultitaskingViewFrame *)a1[2];
  v4 = *(void (**)(AllUpViewController *__hidden, struct IMultitaskingViewFrame *, HWND))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v4 == (char *)CSnapAssistViewController::OnActivationLost )
  {
    CSnapAssistViewController::OnActivationLost(v1, v3, v2);
  }
  else if ( v4 == AllUpViewController::OnActivationLost )
  {
    AllUpViewController::OnActivationLost(v1, v3, v2);
  }
  else
  {
    ((void (__fastcall *)(CSnapAssistViewController *, struct IMultitaskingViewFrame *, HWND))v4)(v1, v3, v2);
  }
}
