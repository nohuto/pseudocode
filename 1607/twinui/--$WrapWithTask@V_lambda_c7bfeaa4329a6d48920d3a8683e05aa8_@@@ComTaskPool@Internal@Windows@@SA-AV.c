/*
 * XREFs of ??$WrapWithTask@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@Z @ 0x180183810
 * Callers:
 *     ??$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@AEAAJV_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@Z @ 0x1800BAD28 (--$_AddTaskToQueue@V_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_@@@CFrameApplicationPresentation@@A.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@Z @ 0x18018384C (--$Make@V-$CTaskWrapper@V_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_>,_lambda_c7bfeaa4329a6d48920d3a8683e05aa8_>(&v6);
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
