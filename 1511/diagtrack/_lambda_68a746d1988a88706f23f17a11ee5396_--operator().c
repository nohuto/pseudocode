/*
 * XREFs of _lambda_68a746d1988a88706f23f17a11ee5396_::operator() @ 0x1800E0FB4
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@details@wil@@QEAA@XZ @ 0x1800E0F6C (--1-$ScopeExitFn@V_lambda_68a746d1988a88706f23f17a11ee5396_@@@details@wil@@QEAA@XZ.c)
 *     ?IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E10C0 (-IsSatisfied@CServiceStatusFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     Template_zqq @ 0x1800DF7C4 (Template_zqq.c)
 */

void __fastcall lambda_68a746d1988a88706f23f17a11ee5396_::operator()(_QWORD *a1)
{
  char v1; // bl
  __int64 v3; // rax
  __int64 v4; // rdx
  const wchar_t *v5; // r8
  void *v6[4]; // [rsp+38h] [rbp-30h] BYREF

  v1 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a1 + 8LL))(*a1, v6);
    v5 = (const wchar_t *)v3;
    v1 = 1;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v5 = *(const wchar_t **)v3;
    Template_zqq(a1[1], v4, v5, *(_DWORD *)a1[1], *(_DWORD *)a1[2]);
  }
  if ( (v1 & 1) != 0 )
    std::wstring::_Tidy(v6, 1, 0LL);
}
