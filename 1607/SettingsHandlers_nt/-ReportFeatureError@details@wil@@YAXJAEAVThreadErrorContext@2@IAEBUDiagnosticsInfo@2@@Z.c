/*
 * XREFs of ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D1A28
 * Callers:
 *     ?SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800D1ED0 (-SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@W.c)
 *     ?get_IsApplicable@DisplayColorProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D33C0 (-get_IsApplicable@DisplayColorProfileSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800528F4 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ?GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z @ 0x1800CFA6C (-GetLastError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IJ@Z.c)
 *     ?RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x1800D18C4 (-RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 */

void __fastcall wil::details::ReportFeatureError(
        wil::details *this,
        __int64 a2,
        struct wil::ThreadErrorContext *a3,
        __int64 a4)
{
  int v4; // esi
  char LastError; // al
  const struct wil::FailureInfo *v8; // rdx
  unsigned int v9[12]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v10; // [rsp+50h] [rbp-68h]
  int v11; // [rsp+58h] [rbp-60h]
  struct DiagnosticsInfo v12; // [rsp+A0h] [rbp-18h]

  v4 = (int)this;
  if ( *(_QWORD *)a2 )
    LastError = wil::details_abi::ThreadLocalData::GetLastError(
                  *(wil::details_abi::ThreadLocalData **)a2,
                  (struct wil::FailureInfo *)v9,
                  *(_DWORD *)(a2 + 8),
                  (int)this);
  else
    LastError = 0;
  if ( !LastError )
  {
    memset_0(v9, 0, 0x90uLL);
    v11 = *(unsigned __int16 *)(a4 + 24);
    v10 = *(_QWORD *)(a4 + 8);
    v12 = *(struct DiagnosticsInfo *)a4;
    v9[1] = v4;
    wil::SetLastError((wil *)v9, v8);
    if ( *(_QWORD *)a2 )
      wil::details_abi::ThreadLocalData::GetLastError(
        *(wil::details_abi::ThreadLocalData **)a2,
        (struct wil::FailureInfo *)v9,
        *(_DWORD *)(a2 + 8),
        v4);
  }
  wil::details::RecordFeatureError(
    (wil::details *)0x5C5A5A,
    (const struct wil::FailureInfo *)v9,
    (const struct DiagnosticsInfo *)a4,
    (struct DiagnosticsInfo *)a4);
}
