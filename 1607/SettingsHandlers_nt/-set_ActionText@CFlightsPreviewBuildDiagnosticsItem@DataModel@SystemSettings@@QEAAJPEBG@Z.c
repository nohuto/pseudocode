/*
 * XREFs of ?set_ActionText@CFlightsPreviewBuildDiagnosticsItem@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x1801E443C
 * Callers:
 *     ?AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IFlightSettingsValidator_0001@@@Z @ 0x1801E037C (-AddDiagnosticItem@CFlightsPreviewBuildDiagnostics@DataModel@SystemSettings@@IEAAJPEAKU__MIDL_IF.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsPreviewBuildDiagnosticsItem::set_ActionText(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  RTL_SRWLOCK *v4; // rbx
  unsigned __int16 **v5; // r8
  int ResourceStringById; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 || !*(_WORD *)a2 )
    return 0LL;
  v4 = this + 33;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[33]);
  v4[1].Ptr = (PVOID)-1LL;
  v4[2].Ptr = (PVOID)-1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (STRSAFE_LPWSTR *)v4, v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803A9EE8);
  if ( ResourceStringById < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4DF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)ResourceStringById);
  return (unsigned int)ResourceStringById;
}
