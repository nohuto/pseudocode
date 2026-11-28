/*
 * XREFs of _lambda_7cd04ac456a8d321bf93660c7c34c988_::operator() @ 0x1800ED148
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E3780 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E6440 (-IsSatisfied@CPicFileInfoFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E93B0 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EA860 (-IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EB500 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ??1?$ScopeExitFn@V_lambda_ce52f6db3de6712b71dad01f1db003f6_@@@details@wil@@QEAA@XZ @ 0x1800ED128 (--1-$ScopeExitFn@V_lambda_ce52f6db3de6712b71dad01f1db003f6_@@@details@wil@@QEAA@XZ.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800EDCC0 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     Template_zqq @ 0x1800AE4BC (Template_zqq.c)
 */

void __fastcall lambda_7cd04ac456a8d321bf93660c7c34c988_::operator()(int **a1)
{
  char v1; // bl
  __int64 v3; // rax
  const wchar_t *v4; // r8
  _QWORD v5[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(int *, _QWORD *))(*(_QWORD *)*a1 + 8LL))(*a1, v5);
    v4 = (const wchar_t *)v3;
    v1 = 1;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v4 = *(const wchar_t **)v3;
    Template_zqq(Microsoft_Windows_DiagTrackHandle, &Filter_FilterEvaluated, v4, *a1[1], *a1[2]);
  }
  if ( (v1 & 1) != 0 )
    std::wstring::_Tidy(v5, 1, 0LL);
}
