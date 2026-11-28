/*
 * XREFs of ?HasReceivedUploadPermission@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18002490C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022ABC (-SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180072278 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     _lambda_0b188fc84e3699ae47b28bb57906d975_::operator() @ 0x180077044 (_lambda_0b188fc84e3699ae47b28bb57906d975_--operator().c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800D41B8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CAsimovUploader::HasReceivedUploadPermission(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  __int64 v3; // rcx
  _QWORD *v4; // rcx
  const WCHAR *v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _BYTE v10[4]; // [rsp+20h] [rbp-60h] BYREF
  int v11; // [rsp+24h] [rbp-5Ch] BYREF
  int v12; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-50h]
  _QWORD Src[3]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-30h]
  LPCWSTR pszPath[4]; // [rsp+58h] [rbp-28h] BYREF

  v13 = -2LL;
  if ( !*((_BYTE *)this + 9464) )
  {
    Src[2] = 0LL;
    v15 = 7LL;
    LOWORD(Src[0]) = 0;
    Microsoft::Diagnostics::Utils::Os::GetDeviceClass(Src);
    if ( (unsigned __int8)lambda_0b188fc84e3699ae47b28bb57906d975_::operator()(
                            v3,
                            L"%DiagtrackRegistryRoot%",
                            L"UploadPermissionReceived") )
      *((_BYTE *)this + 9464) = 1;
    v4 = Src;
    if ( v15 >= 8 )
      v4 = (_QWORD *)Src[0];
    if ( (unsigned int)_o__wcsicmp(v4, L"Windows.Desktop") )
    {
      v7 = Src;
      if ( v15 >= 8 )
        v7 = (_QWORD *)Src[0];
      if ( (unsigned int)_o__wcsicmp(v7, L"Windows.Mobile")
        || (unsigned __int8)lambda_0b188fc84e3699ae47b28bb57906d975_::operator()(
                              v8,
                              L"SOFTWARE\\Microsoft\\Shell\\Oobe",
                              L"OobeHeadless")
        || (v10[0] = 0, v12 = 0, (int)wil::wnf_query_nothrow<unsigned long>(v9, v10, &v12) >= 0) && v10[0] )
      {
        Microsoft::Diagnostics::CAsimovUploader::SetUploadPermissionReceived(this);
      }
    }
    else
    {
      std::wstring::wstring(pszPath, L"%windir%\\System32\\kernel32.dll");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pszPath);
      v5 = (const WCHAR *)pszPath;
      if ( pszPath[3] >= (LPCWSTR)8 )
        v5 = pszPath[0];
      if ( !PathFileExistsW(v5)
        || (unsigned __int8)lambda_0b188fc84e3699ae47b28bb57906d975_::operator()(
                              v6,
                              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                              L"SkipMachineOOBE")
        || (v11 = 0, (unsigned int)OOBEComplete(&v11)) && v11 )
      {
        Microsoft::Diagnostics::CAsimovUploader::SetUploadPermissionReceived(this);
      }
      std::wstring::_Tidy_deallocate_only(pszPath);
    }
    std::wstring::_Tidy_deallocate_only(Src);
  }
  return *((_BYTE *)this + 9464) != 0;
}
