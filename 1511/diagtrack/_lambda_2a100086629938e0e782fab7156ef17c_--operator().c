/*
 * XREFs of _lambda_2a100086629938e0e782fab7156ef17c_::operator() @ 0x18007BA74
 * Callers:
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800315D0 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180041910 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180061620 (-IsSatisfied@CRegistryKeyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U-.c)
 *     ??1?$ScopeExitFn@V_lambda_a04170fa763c6fccefa028a41933f410_@@@details@wil@@QEAA@XZ @ 0x1800DEF54 (--1-$ScopeExitFn@V_lambda_a04170fa763c6fccefa028a41933f410_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     Template_zqq @ 0x1800DF7C4 (Template_zqq.c)
 */

void __fastcall lambda_2a100086629938e0e782fab7156ef17c_::operator()(_QWORD *a1)
{
  char v1; // bl
  __int64 *v3; // rax
  int v4; // edx
  __int64 v5; // r8
  void *v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v3 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a1 + 8LL))(*a1, v6);
    LODWORD(v5) = (_DWORD)v3;
    v1 = 1;
    if ( (unsigned __int64)v3[3] >= 8 )
      v5 = *v3;
    Template_zqq(a1[1], v4, v5, *(_DWORD *)a1[1], *(_DWORD *)a1[2]);
  }
  if ( (v1 & 1) != 0 )
    std::wstring::_Tidy(v6, 1, 0LL);
}
