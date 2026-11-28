/*
 * XREFs of ??$Make@V?$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@@12@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x180299CB4
 * Callers:
 *     ??$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x180299D18 (--$PerformCallbackOnView@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@YA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??0?$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers@@QEAA@AEBV_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@Z @ 0x18029A5E0 (--0-$ShellPositionerCallback@V_lambda_d40dd3ca7afd17f1282750c69427cf77_@@@ShellPositionerHelpers.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_d40dd3ca7afd17f1282750c69427cf77_>,_lambda_d40dd3ca7afd17f1282750c69427cf77_ const &>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = ShellPositionerHelpers::ShellPositionerCallback<_lambda_d40dd3ca7afd17f1282750c69427cf77_>::ShellPositionerCallback<_lambda_d40dd3ca7afd17f1282750c69427cf77_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
