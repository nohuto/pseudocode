/*
 * XREFs of ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800BE93C
 * Callers:
 *     ?CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA?AV?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@3@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@@Z @ 0x1800BE6D8 (-CreateReport@CWERLoggerBase@Diagnostics@Microsoft@@IEAA-AV-$HandleT@UWerReportHandleTraits@@@Wr.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002AB4C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BBC28 (-LoadSharedStringResource@CGlobal@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CWERLoggerBase::InitializeReportInformation(
        Microsoft::Diagnostics::CWERLoggerBase *this,
        struct _WER_REPORT_INFORMATION *a2)
{
  char *SharedStringResource; // rax
  int v4; // eax
  char *v5; // rax
  int v6; // eax
  void *v7[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset_0(a2, 0, sizeof(struct _WER_REPORT_INFORMATION));
  a2->dwSize = 2208;
  SharedStringResource = (char *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(v7, 0x7D0u);
  if ( *((_QWORD *)SharedStringResource + 3) >= 8uLL )
    SharedStringResource = *(char **)SharedStringResource;
  v4 = StringCchCopyW((char *)a2->wzFriendlyEventName, 128LL, SharedStringResource);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      157LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v4);
  std::wstring::_Tidy(v7, 1, 0LL);
  v5 = (char *)Microsoft::Diagnostics::CGlobal::LoadSharedStringResource(v7, 0x7D1u);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(char **)v5;
  v6 = StringCchCopyW((char *)a2->wzDescription, 512LL, v5);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      158LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy(v7, 1, 0LL);
}
