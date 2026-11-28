/*
 * XREFs of ?IsSatisfied@CFileInfoFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x1800DFAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CF65C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 *     Template_zqq @ 0x1800DF7C4 (Template_zqq.c)
 *     ?IsSatisfiedInternal@CFileInfoFilter@Diagnostics@Microsoft@@IEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4EvaluationOutcome@23@AEAK@Z @ 0x1800DFC04 (-IsSatisfiedInternal@CFileInfoFilter@Diagnostics@Microsoft@@IEAAJAEBV-$basic_string@GU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::IsSatisfied(_QWORD *a1)
{
  char v2; // bl
  char IsSatisfiedInternal; // si
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v9[4]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v10; // [rsp+38h] [rbp-60h]
  LPWSTR Src[4]; // [rsp+40h] [rbp-58h] BYREF
  void *v12[4]; // [rsp+60h] [rbp-38h] BYREF

  v10 = -2LL;
  v2 = 0;
  v8 = 0;
  std::wstring::wstring(Src, a1 + 7);
  Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
  Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(Src);
  IsSatisfiedInternal = Microsoft::Diagnostics::CFileInfoFilter::IsSatisfiedInternal(a1, Src, &v8, v9);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD *, void **))(*a1 + 8LL))(a1, v12);
    v2 = 1;
    if ( *(_QWORD *)(v4 + 24) >= 8uLL )
      v4 = *(_QWORD *)v4;
    Template_zqq(v6, v5, (const wchar_t *)v4, v8, IsSatisfiedInternal);
  }
  if ( (v2 & 1) != 0 )
    std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy((void **)Src, 1, 0LL);
  return v8;
}
