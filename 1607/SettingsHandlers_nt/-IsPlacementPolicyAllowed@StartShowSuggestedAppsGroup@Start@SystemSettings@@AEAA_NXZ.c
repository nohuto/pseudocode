/*
 * XREFs of ?IsPlacementPolicyAllowed@StartShowSuggestedAppsGroup@Start@SystemSettings@@AEAA_NXZ @ 0x1802384BC
 * Callers:
 *     ?GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180237CD0 (-GetValue@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023AC70 (-get_IsEnabled@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z @ 0x18023ADB0 (-get_IsSetByGroupPolicy@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C24C0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_8f1e775c91ededfd61de2166c4a4d86f_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_8f1e775c91ededfd61de2166c4a4d86f_@@@Z @ 0x180235D30 (--$WrapWithTask@V_lambda_8f1e775c91ededfd61de2166c4a4d86f_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::IsPlacementPolicyAllowed(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this)
{
  DWORD CurrentThreadId; // ebx
  _QWORD *v3; // rax
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  SystemSettings::Start::StartShowSuggestedAppsGroup *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 203) )
  {
    v7 = this;
    CurrentThreadId = GetCurrentThreadId();
    v3 = Windows::Internal::ComTaskPool::WrapWithTask<_lambda_8f1e775c91ededfd61de2166c4a4d86f_>(&v8, &v7);
    v4 = Windows::Internal::ComTaskPool::RunTask(1u, 0x20u, CurrentThreadId, 0, *v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)v4);
  }
  return *((_BYTE *)this + 202);
}
