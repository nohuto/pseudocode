/*
 * XREFs of ?CreateReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?WerReportCloseHandle@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@AEAJ@Z @ 0x18009A884
 * Callers:
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x18009ABF8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N33AEAJ@Z @ 0x18009B04C (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0W4CategoryIdType@@AEBV-$basic_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATION@@@Z @ 0x18009AB10 (-InitializeReportInformation@WERLoggerBase@Diagnostics@Microsoft@@AEAAJAEAU_WER_REPORT_INFORMATI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::CreateReport(
        Microsoft::Diagnostics::WERLoggerBase *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        _QWORD *a5,
        HREPORT *phReportHandle,
        _DWORD *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HREPORT v13; // r12
  DWORD LastError; // ebx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  __int64 v18; // rax
  _QWORD *v19; // rdx
  _QWORD v20[4]; // [rsp+20h] [rbp-908h] BYREF
  _WER_REPORT_INFORMATION pReportInformation; // [rsp+40h] [rbp-8E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+928h] [rbp+0h]

  v10 = Microsoft::Diagnostics::WERLoggerBase::InitializeReportInformation(a1, &pReportInformation);
  if ( (v10 & 0x80000000) != 0 )
  {
    v11 = 346LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
      (const char *)v10);
    return v10;
  }
  v13 = *phReportHandle;
  if ( *phReportHandle )
  {
    LastError = GetLastError();
    WerReportCloseHandle(v13);
    SetLastError(LastError);
  }
  *phReportHandle = 0LL;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const WCHAR **)a2;
  v15 = WerReportCreate(a2, WerReportCritical, &pReportInformation, phReportHandle);
  *a7 = v15;
  v10 = v15;
  if ( v15 < 0 )
  {
    v11 = 349LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v16 = WerReportSetParameter(*phReportHandle, 0, 0LL, a3);
  *a7 = v16;
  v10 = v16;
  if ( v16 < 0 )
  {
    v11 = 353LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)a4 + 2) )
  {
    if ( *((_QWORD *)a4 + 3) >= 8uLL )
      a4 = *(const WCHAR **)a4;
    v17 = WerReportSetParameter(*phReportHandle, 1u, 0LL, a4);
    *a7 = v17;
    v10 = v17;
    if ( v17 < 0 )
    {
      v11 = 359LL;
      goto LABEL_3;
    }
  }
  v18 = *a5 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a5 == *(_QWORD *)&GUID_NULL.Data1 )
    v18 = a5[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v18 )
  {
    Microsoft::Diagnostics::Utils::String::StringFromGuidW(v20, (__int64)a5, 0);
    v19 = v20;
    if ( v20[3] >= 8uLL )
      v19 = (_QWORD *)v20[0];
    v10 = WerpSetIntegratorReportId(*phReportHandle, v19);
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147467263 )
    {
      *a7 = v10;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x173,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\werloggerbase.cpp",
        (const char *)v10);
      std::wstring::_Tidy_deallocate((__int64)v20);
      return v10;
    }
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  return 0LL;
}
