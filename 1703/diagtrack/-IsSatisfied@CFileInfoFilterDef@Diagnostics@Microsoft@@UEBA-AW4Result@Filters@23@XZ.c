/*
 * XREFs of ?IsSatisfied@CFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013BAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     Template_zqq @ 0x1800FC204 (Template_zqq.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180132634 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ?IsSatisfiedInternal@CFileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4Result@Filters@23@AEAK@Z @ 0x18013BBDC (-IsSatisfiedInternal@CFileInfoFilterDef@Diagnostics@Microsoft@@IEBAJAEBV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilterDef::IsSatisfied(const void **a1)
{
  char v2; // bl
  char IsSatisfiedInternal; // si
  __int64 v4; // rax
  unsigned int v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[4]; // [rsp+34h] [rbp-64h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h]
  const void *Src[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-38h] BYREF

  v8 = -2LL;
  v2 = 0;
  v6 = 0;
  std::wstring::wstring(Src, a1 + 5);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)Src);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  IsSatisfiedInternal = Microsoft::Diagnostics::CFileInfoFilterDef::IsSatisfiedInternal(a1, Src, &v6, v7);
  if ( (Microsoft_Windows_DiagTrackEnableBits & 8) != 0 )
  {
    v4 = (*((__int64 (__fastcall **)(const void **, _BYTE *))*a1 + 2))(a1, v10);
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
    std::wstring::_Tidy_deallocate_only((__int64)v10);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return v6;
}
