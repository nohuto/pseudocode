/*
 * XREFs of ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_7a283b2a116b85357c80679b4f670161_@@@details@wil@@QEAA@XZ @ 0x18009EB64 (--1-$ScopeExitFn@V_lambda_7a283b2a116b85357c80679b4f670161_@@@details@wil@@QEAA@XZ.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A0E40 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAVCSettingsEndpoint.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A45B4 (-PersistSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A4844 (-ProcessPushNotification@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@DU-$cha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80 (-SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70 (-SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::PersistToRegistry(
        Microsoft::Diagnostics::CSettingsEndpoint *this)
{
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v3; // rax
  Microsoft::Diagnostics::CWideStringStream *v4; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v5; // rax
  HKEY v6; // rcx
  unsigned __int16 **v7; // rdx
  int v8; // eax
  HKEY v9; // rcx
  unsigned int v10; // ebx
  unsigned __int16 **v11; // rdx
  HKEY v12; // rcx
  unsigned __int16 **v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 **v15; // rdx
  __int64 v16; // rcx
  unsigned __int16 **v17; // rdx
  HKEY v18; // rcx
  unsigned __int16 **v19; // rdx
  HKEY v20; // rcx
  unsigned __int16 **v21; // rdx
  HKEY v22; // rcx
  unsigned __int16 **v23; // rdx
  HKEY v24; // rcx
  unsigned __int16 **v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v29; // rdx
  unsigned __int16 *v30[3]; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+40h] [rbp-40h]
  _BYTE v32[48]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v32);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v32,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v3 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  v4 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v3, this);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(v4, L".", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v5, (char *)this + 32);
  std::wstring::wstring(v30, v32);
  v7 = v30;
  if ( v31 >= 8 )
    v7 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v6,
         (const WCHAR *)v7,
         (const WCHAR *)L"SettingsType",
         *((_DWORD *)this + 16));
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 278LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
      (const char *)(unsigned int)v8);
    goto LABEL_29;
  }
  v11 = v30;
  if ( v31 >= 8 )
    v11 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v9,
         (const WCHAR *)v11,
         (const WCHAR *)L"SettingsPriority",
         *((_DWORD *)this + 17));
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 279LL;
    goto LABEL_39;
  }
  v13 = v30;
  if ( v31 >= 8 )
    v13 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v12,
         (const WCHAR *)v13,
         (const WCHAR *)L"SettingsRegistrationType",
         *((_DWORD *)this + 18));
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 280LL;
    goto LABEL_39;
  }
  v15 = v30;
  if ( v31 >= 8 )
    v15 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         v14,
         (const WCHAR *)v15,
         (const WCHAR *)L"ETag",
         (unsigned __int64)this + 80);
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 281LL;
    goto LABEL_39;
  }
  v17 = v30;
  if ( v31 >= 8 )
    v17 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
         v16,
         (const WCHAR *)v17,
         (const WCHAR *)L"ETagQueryParameters",
         (unsigned __int64)this + 112);
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 282LL;
    goto LABEL_39;
  }
  v19 = v30;
  if ( v31 >= 8 )
    v19 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v18,
         (const WCHAR *)v19,
         (const WCHAR *)L"RefreshInterval",
         *((_DWORD *)this + 36));
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 283LL;
    goto LABEL_39;
  }
  v21 = v30;
  if ( v31 >= 8 )
    v21 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
         v20,
         (const WCHAR *)v21,
         (const WCHAR *)L"LastDownloadTime",
         *((_QWORD *)this + 19));
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 284LL;
    goto LABEL_39;
  }
  v23 = v30;
  if ( v31 >= 8 )
    v23 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v22,
         (const WCHAR *)v23,
         (const WCHAR *)L"DownloadScheduled",
         *((_BYTE *)this + 160) != 0);
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 285LL;
    goto LABEL_39;
  }
  v25 = v30;
  if ( v31 >= 8 )
    v25 = (unsigned __int16 **)v30[0];
  v8 = Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
         v24,
         (const WCHAR *)v25,
         (const WCHAR *)L"OverrideDownloadPolicies",
         *((_BYTE *)this + 161) != 0);
  v10 = v8;
  if ( v8 < 0 )
  {
    v29 = 286LL;
    goto LABEL_39;
  }
  v10 = 0;
LABEL_29:
  LOBYTE(v26) = 1;
  std::wstring::_Tidy(v30, v26, 0LL);
  LOBYTE(v27) = 1;
  std::wstring::_Tidy(v32, v27, 0LL);
  return v10;
}
