/*
 * XREFs of ?set_Id@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801B9170
 * Callers:
 *     ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsAPIBroker_0001@@@Z @ 0x1801B4F20 (-AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IF.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_Id(
        SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem *this,
        size_t *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 1312LL;
    v4 = 2147942487LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v4);
    return v2;
  }
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 200,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = (unsigned int)v5;
    v3 = 1313LL;
    goto LABEL_5;
  }
  return v2;
}
