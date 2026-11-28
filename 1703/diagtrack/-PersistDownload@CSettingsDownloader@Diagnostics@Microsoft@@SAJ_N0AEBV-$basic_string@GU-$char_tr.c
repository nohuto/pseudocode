/*
 * XREFs of ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x1800F01D0
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x1800733B8 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ConvertScenariosToXml@CSettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z @ 0x1800EE914 (-ConvertScenariosToXml@CSettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::PersistDownload(
        char a1,
        char a2,
        const void **a3,
        _QWORD *a4,
        HANDLE *a5)
{
  const void **v9; // rdx
  _QWORD *v10; // rcx
  const char *v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  WCHAR *v16; // rax
  unsigned int v17; // edx
  int v18; // eax
  const WCHAR *v19; // rdx
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rax
  LPCWSTR v22; // rdx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  __int64 v24; // [rsp+28h] [rbp-50h]
  LPCWSTR lpNewFileName[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v24 = -2LL;
  if ( (unsigned __int64)a3[3] < 8 )
    v9 = a3;
  else
    v9 = (const void **)*a3;
  if ( a4[3] < 8uLL )
    v10 = a4;
  else
    v10 = (_QWORD *)*a4;
  if ( !(unsigned int)_o__wcsicmp(v10, v9) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x38,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
  {
    v13 = 61LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
             v12);
  }
  if ( FileSize.HighPart )
  {
    v14 = -2147024673;
    v15 = 63LL;
    goto LABEL_15;
  }
  if ( !FileSize.LowPart )
  {
    v14 = -2147023286;
    v15 = 62LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)v14);
    return v14;
  }
  if ( a1 )
  {
    v16 = (WCHAR *)std::wstring::c_str(a3);
    v18 = Microsoft::Diagnostics::CSettingsDownloader::ConvertScenariosToXml(v16, a5[1], v17);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x44,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v18);
      return v14;
    }
  }
  else
  {
    *(_BYTE *)a5 = 1;
    CAutoDeleteFile::Close((CAutoDeleteFile *)a5);
    if ( a2 )
    {
      std::wstring::wstring((const void **)lpNewFileName, a3);
      std::wstring::append(
        (const void **)lpNewFileName,
        Microsoft::Diagnostics::CSettingsDownloader::k_backupFileExtension,
        0LL,
        0xFFFFFFFFFFFFFFFFuLL);
      v19 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v19 = lpNewFileName[0];
      if ( (unsigned __int64)a3[3] < 8 )
        v20 = (const WCHAR *)a3;
      else
        v20 = (const WCHAR *)*a3;
      MoveFileExW(v20, v19, 0);
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
    }
    std::wstring::c_str(a3);
    v21 = (const WCHAR *)std::wstring::c_str(a4);
    if ( !MoveFileExW(v21, v22, 1u) )
    {
      v13 = 84LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
               v12);
    }
  }
  return 0LL;
}
