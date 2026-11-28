/*
 * XREFs of ?PersistDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJ_N0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEAVCAutoDeleteFile@@@Z @ 0x18007E380
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?Close@CAutoDeleteFile@@QEAAXXZ @ 0x180012208 (-Close@CAutoDeleteFile@@QEAAXXZ.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005B49C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18007E47C (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::PersistDownload(
        char a1,
        char a2,
        wchar_t *a3,
        wchar_t *a4,
        HANDLE *a5)
{
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  const char *v11; // r9
  DWORD LowPart; // ebx
  const unsigned __int16 *v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  const WCHAR *v20; // rdx
  const WCHAR *v21; // rcx
  const WCHAR *v22; // rbx
  const WCHAR *v23; // rax
  LARGE_INTEGER FileSize; // [rsp+20h] [rbp-68h] BYREF
  __int64 v25; // [rsp+28h] [rbp-60h]
  LPCWSTR lpNewFileName[4]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v25 = -2LL;
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v9 = a3;
  else
    v9 = *(const wchar_t **)a3;
  if ( *((_QWORD *)a4 + 3) < 8uLL )
    v10 = a4;
  else
    v10 = *(const wchar_t **)a4;
  if ( !_wcsicmp(v10, v9) )
    return wil::details::in1diag3::Return_Win32PreRelease(
             retaddr,
             (void *)0x3B,
             (__int64)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
             (const char *)0x57);
  if ( !GetFileSizeEx(a5[2], &FileSize) )
  {
    v17 = 64LL;
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)v17,
             (unsigned int)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
             v11);
  }
  if ( FileSize.HighPart )
  {
    v15 = -2147024673;
    v18 = 66LL;
  }
  else
  {
    LowPart = FileSize.LowPart;
    if ( FileSize.LowPart )
    {
      if ( a1 )
      {
        v13 = (const unsigned __int16 *)std::wstring::c_str(a3);
        v14 = Microsoft::Diagnostics::Utils::ConvertScenariosToXml(v13, a5[2], LowPart);
        v15 = v14;
        if ( v14 >= 0 )
          return 0LL;
        v19 = (unsigned int)v14;
        v18 = 71LL;
        goto LABEL_30;
      }
      *(_BYTE *)a5 = 1;
      CAutoDeleteFile::Close((CAutoDeleteFile *)a5);
      if ( a2 )
      {
        std::wstring::wstring(lpNewFileName, a3);
        std::wstring::append(
          lpNewFileName,
          Microsoft::Diagnostics::CSettingsDownloader::k_backupFileExtension,
          0LL,
          0xFFFFFFFFFFFFFFFFuLL);
        v20 = (const WCHAR *)lpNewFileName;
        if ( lpNewFileName[3] >= (LPCWSTR)8 )
          v20 = lpNewFileName[0];
        if ( *((_QWORD *)a3 + 3) < 8uLL )
          v21 = (const WCHAR *)a3;
        else
          v21 = *(const WCHAR **)a3;
        MoveFileExW(v21, v20, 0);
        std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
      }
      v22 = (const WCHAR *)std::wstring::c_str(a3);
      v23 = (const WCHAR *)std::wstring::c_str(a4);
      if ( MoveFileExW(v23, v22, 1u) )
        return 0LL;
      v17 = 87LL;
      return wil::details::in1diag3::Return_GetLastErrorPreRelease(
               retaddr,
               (void *)v17,
               (unsigned int)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
               v11);
    }
    v15 = -2147023286;
    v18 = 65LL;
  }
  v19 = v15;
LABEL_30:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v18,
    (__int64)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
    (const char *)v19);
  return v15;
}
