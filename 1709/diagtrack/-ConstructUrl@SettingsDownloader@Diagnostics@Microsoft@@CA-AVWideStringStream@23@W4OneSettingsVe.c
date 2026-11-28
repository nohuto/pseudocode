/*
 * XREFs of ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@W4OneSettingsVersion@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x18007E2D0
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@7@2KKKK@Z @ 0x180088324 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettin.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
        Microsoft::Diagnostics::WideStringStream *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  const unsigned __int16 *v9; // rbx
  const char *v10; // r9
  const wchar_t *v11; // rdx
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  unsigned __int64 v14; // r8
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  unsigned __int64 v17; // r8
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-18h]
  unsigned __int64 v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = a5;
  Microsoft::Diagnostics::WideStringStream::WideStringStream(this);
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(v20) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"SettingsBaseUrl",
              &v20) < 0 )
  {
    if ( a2 == 2 )
    {
      v11 = L"https://settings-win.data.microsoft.com/settings/v2.0/";
    }
    else
    {
      if ( a2 != 3 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1001LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
          v10);
        __debugbreak();
      }
      v11 = L"https://settings-win.data.microsoft.com/settings/v3.0/";
    }
    std::wstring::assign((char *)&v20, v11, 0x36uLL);
  }
  v12 = (const unsigned __int16 *)&v20;
  if ( v22 >= 8 )
    v12 = (const unsigned __int16 *)v20;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(this, v12, v21);
  v14 = *((_QWORD *)a3 + 2);
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const unsigned __int16 **)a3;
  v15 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, a3, v14);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"/", 1uLL);
  v17 = *((_QWORD *)a4 + 2);
  if ( *((_QWORD *)a4 + 3) >= 8uLL )
    a4 = *(const unsigned __int16 **)a4;
  v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, a4, v17);
  if ( *((_QWORD *)a5 + 3) >= 8uLL )
    v9 = *(const unsigned __int16 **)a5;
  Microsoft::Diagnostics::WideStringStream::AppendString(v18, v9, *((_QWORD *)a5 + 2));
  std::wstring::_Tidy_deallocate((__int64)&v20);
  return this;
}
