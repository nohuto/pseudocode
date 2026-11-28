/*
 * XREFs of ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800F453C
 * Callers:
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800F4264 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180163B1C (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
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
  _BYTE Src[32]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(a2, 0, sizeof(struct _WER_REPORT_INFORMATION));
  a2->dwSize = 2208;
  SharedStringResource = (size_t *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(Src, 0x7D0u);
  if ( SharedStringResource[3] >= 8 )
    SharedStringResource = (size_t *)*SharedStringResource;
  v4 = StringCchCopyW((unsigned __int16 *)a2->wzFriendlyEventName, 0x80uLL, SharedStringResource);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      208LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  v5 = (size_t *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(Src, 0x7D1u);
  if ( v5[3] >= 8 )
    v5 = (size_t *)*v5;
  v6 = StringCchCopyW((unsigned __int16 *)a2->wzDescription, 0x200uLL, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      209LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
}
