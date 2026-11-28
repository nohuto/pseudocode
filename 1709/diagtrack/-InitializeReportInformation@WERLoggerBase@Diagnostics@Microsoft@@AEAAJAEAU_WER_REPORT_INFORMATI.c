/*
 * XREFs of ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x18009AB10
 * Callers:
 *     ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18009A884 (-CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180142CDC (-LoadSharedStringResource@Global@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(
        Microsoft::Diagnostics::WERLoggerBase *this,
        struct _WER_REPORT_INFORMATION *a2)
{
  size_t *SharedStringResource; // rax
  int v4; // ebx
  __int64 v5; // rdx
  size_t *v7; // rax
  _BYTE v8[32]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(a2, 0, sizeof(struct _WER_REPORT_INFORMATION));
  a2->dwSize = 2208;
  SharedStringResource = (size_t *)Microsoft::Diagnostics::Global::LoadSharedStringResource(v8, 0x7D0u);
  if ( SharedStringResource[3] >= 8 )
    SharedStringResource = (size_t *)*SharedStringResource;
  v4 = StringCchCopyW((unsigned __int16 *)a2->wzFriendlyEventName, 0x80uLL, SharedStringResource);
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v4 < 0 )
  {
    v5 = 319LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v7 = (size_t *)Microsoft::Diagnostics::Global::LoadSharedStringResource(v8, 0x7D1u);
  if ( v7[3] >= 8 )
    v7 = (size_t *)*v7;
  v4 = StringCchCopyW((unsigned __int16 *)a2->wzDescription, 0x200uLL, v7);
  std::wstring::_Tidy_deallocate((__int64)v8);
  if ( v4 < 0 )
  {
    v5 = 320LL;
    goto LABEL_5;
  }
  return 0LL;
}
