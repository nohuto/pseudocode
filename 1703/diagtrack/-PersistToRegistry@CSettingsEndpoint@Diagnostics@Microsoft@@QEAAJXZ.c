/*
 * XREFs of ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x180030510 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     wil::details::ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___::_ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___ @ 0x1800CBAF0 (wil--details--ScopeExitFn__lambda_14b8b82bd1fbfe834cf11ed15b4628d6___--_ScopeExitFn__lambda_14b8.c)
 *     ?PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800F03CC (-PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800F0678 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x1800188C8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::CSettingsEndpoint *this)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v3; // rax
  const unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::CWideStringStream *v5; // rax
  const unsigned __int16 *v6; // rbx
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  unsigned __int16 **v13; // rdx
  unsigned __int16 **v14; // rdx
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // rdx
  __int64 v20; // rdx
  unsigned int v21; // [rsp+28h] [rbp-29h]
  unsigned __int16 *v22[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp+7h]
  _BYTE v24[48]; // [rsp+60h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v24);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v24,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v3 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  if ( *((_QWORD *)this + 3) < 8uLL )
    v4 = (const unsigned __int16 *)this;
  else
    v4 = *(const unsigned __int16 **)this;
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(v3, v4, *((_QWORD *)this + 2));
  v6 = (const unsigned __int16 *)((char *)this + 32);
  v7 = Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L".", 1uLL);
  if ( *((_QWORD *)this + 7) >= 8uLL )
    v6 = *(const unsigned __int16 **)v6;
  Microsoft::Diagnostics::CWideStringStream::AppendString(v7, v6, *((_QWORD *)this + 6));
  std::wstring::wstring(v22, v24);
  v8 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v8 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         v8,
         L"SettingsType",
         *((_DWORD *)this + 16),
         0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 281LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v9,
      v21);
    goto LABEL_33;
  }
  v11 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v11 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         v11,
         L"SettingsPriority",
         *((_DWORD *)this + 17),
         0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 282LL;
    goto LABEL_44;
  }
  v12 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v12 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         v12,
         L"SettingsRegistrationType",
         *((_DWORD *)this + 18),
         0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 283LL;
    goto LABEL_44;
  }
  v13 = v22;
  if ( v23 >= 8 )
    v13 = (unsigned __int16 **)v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646LL, v13, L"ETag", (char *)this + 80);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 284LL;
    goto LABEL_44;
  }
  v14 = v22;
  if ( v23 >= 8 )
    v14 = (unsigned __int16 **)v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetString(
         -2147483646LL,
         v14,
         L"ETagQueryParameters",
         (char *)this + 112);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 285LL;
    goto LABEL_44;
  }
  v15 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v15 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         v15,
         L"RefreshInterval",
         *((_DWORD *)this + 36),
         0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 286LL;
    goto LABEL_44;
  }
  v16 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v16 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(
         HKEY_LOCAL_MACHINE,
         v16,
         L"LastDownloadTime",
         *((_QWORD *)this + 19),
         v21);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 287LL;
    goto LABEL_44;
  }
  v17 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v17 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         v17,
         L"DownloadScheduled",
         *((_BYTE *)this + 160) != 0,
         0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 288LL;
    goto LABEL_44;
  }
  v18 = (const unsigned __int16 *)v22;
  if ( v23 >= 8 )
    v18 = v22[0];
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(
         HKEY_LOCAL_MACHINE,
         v18,
         L"OverrideDownloadPolicies",
         *((_BYTE *)this + 161) != 0,
         0);
  v10 = v9;
  if ( v9 < 0 )
  {
    v20 = 289LL;
    goto LABEL_44;
  }
  v10 = 0;
LABEL_33:
  std::wstring::_Tidy_deallocate_only(v22);
  std::wstring::_Tidy_deallocate_only(v24);
  return v10;
}
