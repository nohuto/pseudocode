/*
 * XREFs of ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800E7DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     Template_zqq @ 0x1800AE4BC (Template_zqq.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE20C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     ?IsSatisfiedInternal@CFileInfoFilter@Diagnostics@Microsoft@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4EvaluationOutcome@23@AEAK@Z @ 0x1800E7ECC (-IsSatisfiedInternal@CFileInfoFilter@Diagnostics@Microsoft@@IEAAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::IsSatisfied(_QWORD *a1)
{
  char v2; // bl
  char IsSatisfiedInternal; // si
  __int64 v4; // rax
  unsigned int v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h]
  LPWSTR v9[4]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp-38h] BYREF

  v8 = -2LL;
  v2 = 0;
  v6 = 0;
  std::wstring::wstring((__int64)v9, a1 + 7);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v9);
  Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(v9);
  IsSatisfiedInternal = Microsoft::Diagnostics::CFileInfoFilter::IsSatisfiedInternal(a1, v9, &v6, v7);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*a1 + 8LL))(a1, v10);
    v2 = 1;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    Template_zqq(
      Microsoft_Windows_DiagTrackHandle,
      &Filter_FilterEvaluated,
      (const wchar_t *)v4,
      v6,
      IsSatisfiedInternal);
  }
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  return v6;
}
