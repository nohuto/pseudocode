/*
 * XREFs of ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x1800A43B8
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180048EF0 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944 (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::PersistDownload(
        char a1,
        char a2,
        WCHAR *a3,
        _QWORD *a4,
        HANDLE *a5)
{
  _QWORD *v9; // rcx
  const char *v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // ebx
  __int64 v14; // rdx
  WCHAR *v15; // rax
  unsigned int v16; // edx
  int v17; // eax
  unsigned __int64 v18; // r9
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rax
  LPCWSTR v22; // rdx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  __int64 v24; // [rsp+28h] [rbp-50h]
  LPCWSTR lpNewFileName[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v24 = -2LL;
  if ( a4[3] < 8uLL )
    v9 = a4;
  else
    v9 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v9) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2F,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
  {
    v12 = 52LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v12,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
             v11);
  }
  if ( FileSize.HighPart )
  {
    v13 = -2147024673;
    v14 = 54LL;
    goto LABEL_26;
  }
  if ( !FileSize.LowPart )
  {
    v13 = -2147023286;
    v14 = 53LL;
LABEL_26:
    v18 = v13;
    goto LABEL_27;
  }
  if ( !a1 )
  {
    *(_BYTE *)a5 = 1;
    CAutoDeleteFile::Close((CAutoDeleteFile *)a5);
    if ( a2 )
    {
      std::wstring::wstring((__int64)lpNewFileName, a3);
      std::wstring::append(
        lpNewFileName,
        Microsoft::Diagnostics::CSettingsDownloader::k_backupFileExtension,
        0LL,
        0xFFFFFFFFFFFFFFFFuLL);
      v19 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v19 = lpNewFileName[0];
      if ( *((_QWORD *)a3 + 3) < 8uLL )
        v20 = a3;
      else
        v20 = *(const WCHAR **)a3;
      MoveFileExW(v20, v19, 0);
      std::wstring::_Tidy(lpNewFileName, 1, 0LL);
    }
    std::wstring::c_str(a3);
    v21 = (const WCHAR *)std::wstring::c_str(a4);
    if ( !MoveFileExW(v21, v22, 1u) )
    {
      v12 = 75LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v12,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
               v11);
    }
    return 0LL;
  }
  v15 = (WCHAR *)std::wstring::c_str(a3);
  v17 = Microsoft::Diagnostics::Utils::ConvertScenariosToXml(v15, a5[1], v16);
  v13 = v17;
  if ( v17 >= 0 )
    return 0LL;
  v18 = (unsigned int)v17;
  v14 = 59LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
    (const char *)v18);
  return v13;
}
