/*
 * XREFs of ?HasReceivedUploadPermission@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800514C8
 * Callers:
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180051EA8 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180047614 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18004E4B8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     _lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_::operator() @ 0x180050538 (_lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_--operator().c)
 *     ?SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051B04 (-SetUploadPermissionReceived@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::AsimovUploadQueue::HasReceivedUploadPermission(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v2; // rcx
  const wchar_t *v3; // rcx
  const WCHAR *v4; // rcx
  __int64 v5; // rcx
  const wchar_t *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  char v11[4]; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+24h] [rbp-5Ch] BYREF
  int v13; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h]
  char v15[16]; // [rsp+38h] [rbp-48h] BYREF
  __m128i si128; // [rsp+48h] [rbp-38h]
  LPCWSTR pszPath[4]; // [rsp+58h] [rbp-28h] BYREF

  v14 = -2LL;
  if ( !*((_BYTE *)this + 1768) )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_WORD *)v15 = 0;
    Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v15);
    if ( lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_::operator()(
           v2,
           L"%DiagtrackRegistryRoot%",
           (const WCHAR *)L"UploadPermissionReceived") )
    {
      *((_BYTE *)this + 1768) = 1;
    }
    v3 = (const wchar_t *)v15;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = *(const wchar_t **)v15;
    if ( _o__wcsicmp(v3, L"Windows.Desktop") )
    {
      v6 = (const wchar_t *)v15;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = *(const wchar_t **)v15;
      if ( _o__wcsicmp(v6, L"Windows.Mobile")
        || lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_::operator()(
             v7,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\Shell\\Oobe",
             (const WCHAR *)L"OobeHeadless")
        || (v11[0] = 0, v13 = 0, (int)wil::wnf_query_nothrow<unsigned long>(v8, v11, &v13, v9) >= 0) && v11[0] )
      {
        Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(this);
      }
    }
    else
    {
      std::wstring::wstring((char *)pszPath, L"%windir%\\System32\\kernel32.dll");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)pszPath, 0LL);
      v4 = (const WCHAR *)pszPath;
      if ( pszPath[3] >= (LPCWSTR)8 )
        v4 = pszPath[0];
      if ( !PathFileExistsW(v4)
        || lambda_0671ff41ed123b0fc8f6f2b3dcf34ca7_::operator()(
             v5,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
             (const WCHAR *)L"SkipMachineOOBE")
        || (v12 = 0, (unsigned int)OOBEComplete(&v12)) && v12 )
      {
        Microsoft::Diagnostics::AsimovUploadQueue::SetUploadPermissionReceived(this);
      }
      std::wstring::_Tidy_deallocate((__int64)pszPath);
    }
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  return *((_BYTE *)this + 1768) != 0;
}
