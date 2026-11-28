/*
 * XREFs of ?ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18000B9A4
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004958C (-GetDeviceClass@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     _lambda_ae7c0898f56dac08a3b024053070975f_::operator() @ 0x18004F144 (_lambda_ae7c0898f56dac08a3b024053070975f_--operator().c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180085ECC (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?HasALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180099F74 (-HasALoggedInUser@CUserManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CAsimovUploader::ShouldDisableBecauseOfEula(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  _QWORD *v3; // rcx
  const WCHAR *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  HKEY v10; // rcx
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _BYTE v15[4]; // [rsp+20h] [rbp-60h] BYREF
  int v16; // [rsp+24h] [rbp-5Ch] BYREF
  __int64 v17; // [rsp+28h] [rbp-58h]
  _QWORD v18[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-38h]
  LPCWSTR pszPath[4]; // [rsp+50h] [rbp-30h] BYREF

  v17 = -2LL;
  if ( !*((_BYTE *)this + 7664) )
  {
    *((_BYTE *)this + 7664) = 1;
    v19 = 7LL;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    Microsoft::Diagnostics::Utils::GetDeviceClass(v18);
    v3 = v18;
    if ( v19 >= 8 )
      v3 = (_QWORD *)v18[0];
    if ( (unsigned int)_o__wcsicmp(v3) )
    {
      v11 = v18;
      if ( v19 >= 8 )
        v11 = (_QWORD *)v18[0];
      if ( !(unsigned int)_o__wcsicmp(v11)
        && !(unsigned __int8)lambda_ae7c0898f56dac08a3b024053070975f_::operator()(
                               v12,
                               L"SOFTWARE\\Microsoft\\Shell\\Oobe",
                               L"EulaAccepted")
        && !(unsigned __int8)lambda_ae7c0898f56dac08a3b024053070975f_::operator()(
                               v13,
                               L"SOFTWARE\\Microsoft\\Shell\\Oobe",
                               L"OobeHeadless") )
      {
        v15[0] = 0;
        v16 = 0;
        if ( (int)wil::wnf_query_nothrow<unsigned long>(v14, v15, &v16) < 0 || !v15[0] || !v16 )
          *((_BYTE *)this + 7664) = 0;
      }
    }
    else
    {
      std::wstring::wstring(pszPath, L"%windir%\\System32\\kernel32.dll");
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(pszPath);
      v4 = (const WCHAR *)pszPath;
      if ( pszPath[3] >= (LPCWSTR)8 )
        v4 = pszPath[0];
      if ( PathFileExistsW(v4)
        && !(unsigned __int8)lambda_ae7c0898f56dac08a3b024053070975f_::operator()(
                               v6,
                               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\OOBE",
                               L"SetupDisplayedEula")
        && !(unsigned __int8)lambda_ae7c0898f56dac08a3b024053070975f_::operator()(
                               v7,
                               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
                               L"SkipMachineOOBE")
        && !(unsigned __int8)lambda_ae7c0898f56dac08a3b024053070975f_::operator()(
                               v9,
                               L"%DiagtrackRegistryRoot%",
                               L"UserLoggedInAtSomePoint") )
      {
        if ( Microsoft::Diagnostics::CUserManager::HasALoggedInUser(*(&xmmword_1801CF050 + 1)) )
          Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
            v10,
            L"%DiagtrackRegistryRoot%",
            L"UserLoggedInAtSomePoint",
            1u);
        else
          *((_BYTE *)this + 7664) = 0;
      }
      LOBYTE(v5) = 1;
      std::wstring::_Tidy(pszPath, v5, 0LL);
    }
    LOBYTE(v8) = 1;
    std::wstring::_Tidy(v18, v8, 0LL);
  }
  return *((_BYTE *)this + 7664) == 0;
}
