/*
 * XREFs of ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800A9690
 * Callers:
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800A91A0 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180082DF0 (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CWERLoggerBase::InitializeReportInformation(
        Microsoft::Diagnostics::CWERLoggerBase *this,
        struct _WER_REPORT_INFORMATION *a2)
{
  size_t *SharedStringResource; // rax
  int v4; // eax
  size_t *v5; // rax
  int v6; // eax
  _QWORD v7[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(a2, 0, sizeof(struct _WER_REPORT_INFORMATION));
  a2->dwSize = 2208;
  SharedStringResource = (size_t *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource((__int64)v7, 0x7D0u);
  if ( SharedStringResource[3] >= 8 )
    SharedStringResource = (size_t *)*SharedStringResource;
  v4 = StringCchCopyW((unsigned __int16 *)a2->wzFriendlyEventName, 0x80uLL, SharedStringResource);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      298LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy(v7, 1, 0LL);
  v5 = (size_t *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource((__int64)v7, 0x7D1u);
  if ( v5[3] >= 8 )
    v5 = (size_t *)*v5;
  v6 = StringCchCopyW((unsigned __int16 *)a2->wzDescription, 0x200uLL, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      299LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy(v7, 1, 0LL);
}
