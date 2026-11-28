/*
 * XREFs of ??$WrapWithTask@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@Z @ 0x1800BC91C
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@Z @ 0x1800BC958 (--$Make@V-$CTaskWrapper@V_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>,_lambda_c4d8e08a1373a7ef91b5b91f4b2e7dc9_>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
