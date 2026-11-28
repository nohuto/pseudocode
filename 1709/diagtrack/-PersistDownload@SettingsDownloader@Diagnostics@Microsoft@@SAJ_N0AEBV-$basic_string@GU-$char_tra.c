/*
 * XREFs of ?PersistDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVAutoDeleteFile@@@Z @ 0x18008A7EC
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Close@AutoDeleteFile@@QEAAXXZ @ 0x18007D86C (-Close@AutoDeleteFile@@QEAAXXZ.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z @ 0x18007E46C (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJPEBGPEAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PersistDownload(
        char a1,
        char a2,
        wchar_t *a3,
        wchar_t *a4,
        HANDLE *a5)
{
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  const char *v12; // r9
  __int64 v13; // rdx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  WCHAR *v16; // rax
  unsigned int v17; // edx
  int v18; // eax
  __int64 *v19; // rdx
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rcx
  const WCHAR *v22; // rax
  LPCWSTR v23; // rdx
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-58h] BYREF
  __int64 v25; // [rsp+28h] [rbp-50h]
  LPCWSTR lpNewFileName[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v25 = -2LL;
  v9 = a3;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    v9 = *(const wchar_t **)a3;
  v10 = a4;
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    v10 = *(const wchar_t **)a4;
  if ( !_o__wcsicmp(v10, v9) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x33,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[1], &FileSize) )
  {
    v13 = 56LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v13,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
             v12);
  }
  if ( FileSize.HighPart )
  {
    v14 = -2147024673;
    v15 = 58LL;
    goto LABEL_13;
  }
  if ( !FileSize.LowPart )
  {
    v14 = -2147023286;
    v15 = 57LL;
LABEL_13:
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
    v18 = Microsoft::Diagnostics::SettingsDownloader::ConvertScenariosToXml(v16, a5[1], v17);
    v14 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v18);
      return v14;
    }
  }
  else
  {
    *(_BYTE *)a5 = 1;
    AutoDeleteFile::Close((AutoDeleteFile *)a5);
    if ( a2 )
    {
      std::wstring::wstring((__int64)lpNewFileName);
      v19 = &Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
      if ( (unsigned __int64)qword_18026DF88 >= 8 )
        v19 = (__int64 *)Microsoft::Diagnostics::SettingsDownloader::k_backupFileExtension;
      std::wstring::append((const void **)lpNewFileName, v19, qword_18026DF80);
      v20 = (const WCHAR *)lpNewFileName;
      if ( lpNewFileName[3] >= (LPCWSTR)8 )
        v20 = lpNewFileName[0];
      v21 = (const WCHAR *)a3;
      if ( *((_QWORD *)a3 + 3) >= 8uLL )
        v21 = *(const WCHAR **)a3;
      MoveFileExW(v21, v20, 0);
      std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
    }
    std::wstring::c_str(a3);
    v22 = (const WCHAR *)std::wstring::c_str(a4);
    if ( !MoveFileExW(v22, v23, 1u) )
    {
      v13 = 79LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v13,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
               v12);
    }
  }
  return 0LL;
}
