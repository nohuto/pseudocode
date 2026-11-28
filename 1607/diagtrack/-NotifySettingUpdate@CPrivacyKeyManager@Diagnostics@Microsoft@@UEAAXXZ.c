/*
 * XREFs of ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750
 * Callers:
 *     ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800408E8 (--0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x18000F3F4 (--1-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@M.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015F00 (-SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$ch.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031B40 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG1@Z @ 0x18009584C (-DecodeStringFromBase64AndWriteBytesToRegistry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_strin.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@_N@Z @ 0x1800A813C (-CreateOneSettingsConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CPrivacyKeyManager *this)
{
  char *v2; // rax
  __int32 v3; // ecx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v5; // rax
  __int64 v6; // rcx
  const WCHAR *v7; // rdx
  int RegistryKeyString; // eax
  _QWORD *v9; // rbx
  void *v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // eax
  void *v14; // rdx
  int v15[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D8h]
  char v17[32]; // [rsp+38h] [rbp-D0h] BYREF
  char v18[32]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v20[4]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v21[4]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v22[6]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v23[144]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v24[240]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v16 = -2LL;
  v15[0] = 43200;
  v2 = std::wstring::wstring(v17, (char *)L"Asimov.HashCycleMinutes");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v23,
    v15,
    (void **)v2);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v23) <= 1u )
    v3 = 1;
  else
    v3 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v23);
  _InterlockedExchange((volatile __int32 *)this + 2, v3);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v22);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v22,
               L"%DiagtrackRegistryRoot%\\SettingsRequests",
               0x28uLL);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v5, L"UTC.Cert", 8uLL);
  std::wstring::wstring(v20, v22);
  v19[3] = 7LL;
  v19[2] = 0LL;
  LOWORD(v19[0]) = 0;
  v7 = (const WCHAR *)v20;
  if ( v20[3] >= 8uLL )
    v7 = (const WCHAR *)v20[0];
  RegistryKeyString = Microsoft::Diagnostics::Utils::GetRegistryKeyString(v6, v7, (const WCHAR *)L"ETag", (__int64)v19);
  if ( RegistryKeyString < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
      (const char *)(unsigned int)RegistryKeyString);
  v9 = (_QWORD *)((char *)this + 16);
  if ( (unsigned int)std::wstring::compare((__int64)v19, v9) )
  {
    std::wstring::wstring((char *)v21, (char *)&pwsz);
    std::wstring::wstring(v18, (char *)L"cert");
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateOneSettingsConfig((struct Microsoft::Diagnostics::ISettingReceiver *)v24);
    std::wstring::_Tidy(v21, 1, 0LL);
    if ( *(_QWORD *)(Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)v24) + 16) )
    {
      v11 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)v24);
      Microsoft::Diagnostics::Utils::DecodeStringFromBase64AndWriteBytesToRegistry(v11);
    }
    std::wstring::operator=((__int64)v9, (__int64)v19);
    v13 = Microsoft::Diagnostics::Utils::SetRegistryKeyString(
            v12,
            (const WCHAR *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
            (const WCHAR *)L"CurrentUtcCertETag",
            (unsigned __int64)v9);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x43,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)v13);
    Microsoft::Diagnostics::CDynamicConfig<std::wstring>::~CDynamicConfig<std::wstring>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
      v14);
  }
  std::wstring::_Tidy(v19, 1, 0LL);
  std::wstring::_Tidy(v20, 1, 0LL);
  std::wstring::_Tidy(v22, 1, 0LL);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v23,
    v10);
}
