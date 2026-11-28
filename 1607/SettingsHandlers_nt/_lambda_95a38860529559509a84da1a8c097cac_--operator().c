/*
 * XREFs of _lambda_95a38860529559509a84da1a8c097cac_::operator() @ 0x1800CEBA4
 * Callers:
 *     ?Run@?$functor_wrapper_void@AEAV_lambda_e30c4752f431549dbf55484c8b322275_@@@details@wil@@UEAAJXZ @ 0x1800D1CA0 (-Run@-$functor_wrapper_void@AEAV_lambda_e30c4752f431549dbf55484c8b322275_@@@details@wil@@UEAAJXZ.c)
 *     ?SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D1FB0 (-SetValueAsync@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C666C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$ColorProfileChanged@PEBGAEA_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x1800CAFB8 (--$ColorProfileChanged@PEBGAEA_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEAPEB.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1800CF7E4 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

char __fastcall lambda_95a38860529559509a84da1a8c097cac_::operator()(__int64 a1)
{
  const WCHAR *v1; // rdi
  const WCHAR *v3; // rcx
  const char *v4; // r9
  const WCHAR *v5; // rbx
  const WCHAR *pProfileName; // rax
  const char *v7; // r9
  const unsigned __int16 *v8; // rdx
  const WCHAR *LastPathSegment; // rax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCWSTR v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = (const WCHAR *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) < 8uLL )
    v3 = (const WCHAR *)(a1 + 48);
  else
    v3 = *(const WCHAR **)v1;
  if ( !WcsSetUsePerUserProfiles(v3, 0x6D6E7472u, 1) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x163,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      v4);
    __debugbreak();
  }
  v5 = (const WCHAR *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 40) < 8uLL )
    pProfileName = (const WCHAR *)(a1 + 16);
  else
    pProfileName = *(const WCHAR **)v5;
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(const WCHAR **)v1;
  if ( !WcsSetDefaultColorProfile(WCS_PROFILE_MANAGEMENT_SCOPE_CURRENT_USER, v1, CPT_ICC, CPST_NONE, 0, pProfileName) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x164,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
      v7);
    __debugbreak();
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(*(RTL_SRWLOCK **)(a1 + 8), (const WCHAR *)&stru_180393250);
  if ( *(_QWORD *)(a1 + 40) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  LastPathSegment = (const WCHAR *)wil::FindLastPathSegment(v5, v8);
  v10 = *(_QWORD *)(a1 + 8) + 304LL;
  v13 = LastPathSegment;
  return DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ColorProfileChanged<unsigned short const *,bool &>(
           &v13,
           v10);
}
