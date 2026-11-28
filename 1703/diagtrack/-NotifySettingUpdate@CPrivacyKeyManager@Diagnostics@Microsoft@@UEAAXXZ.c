/*
 * XREFs of ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0
 * Callers:
 *     ??0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073984 (--0CPrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180017C78 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180046630 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E54AC (-PublishPublicKey@CPrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CPrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CPrivacyKeyManager *this)
{
  const void **v2; // rax
  Microsoft::Diagnostics::CPrivacyKeyManager *v3; // rcx
  __int32 v4; // eax
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  const WCHAR *v7; // rdx
  int String; // eax
  void **v9; // rbx
  Microsoft::Diagnostics::CPrivacyKeyManager *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  int v14; // eax
  _QWORD v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  const void *Src; // [rsp+48h] [rbp-C0h] BYREF
  void *v17[4]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v18[4]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v19[6]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v20[224]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v15[1] = -2LL;
  LODWORD(v15[0]) = 43200;
  v2 = std::wstring::wstring(&Src, L"Asimov.HashCycleMinutes");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v20,
    (__int64)v15,
    v2,
    0);
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v20) <= 1 )
    v4 = 1;
  else
    v4 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v20);
  _InterlockedExchange((volatile __int32 *)this + 2, v4);
  if ( BYTE2(dword_18024C5C8) )
  {
    Microsoft::Diagnostics::CPrivacyKeyManager::PublishPublicKey(v3);
  }
  else
  {
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v19);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v19,
                 L"%DiagtrackRegistryRoot%\\SettingsRequests",
                 0x28uLL);
    v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v6, L"UTC.Cert", 8uLL);
    std::wstring::wstring(v18, v19);
    v17[2] = 0LL;
    v17[3] = (void *)7;
    LOWORD(v17[0]) = 0;
    v7 = (const WCHAR *)v18;
    if ( v18[3] >= 8uLL )
      v7 = (const WCHAR *)v18[0];
    String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v7, (const WCHAR *)L"ETag", v17);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    v9 = (void **)((char *)this + 16);
    if ( (unsigned int)std::wstring::compare(v17, v9) )
    {
      Microsoft::Diagnostics::CPrivacyKeyManager::PublishPublicKey(v10);
      std::wstring::operator=(v9, v17);
      v14 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
              (const WCHAR *)L"CurrentUtcCertETag",
              (__int64)v9);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v14);
    }
    std::wstring::_Tidy_deallocate_only((__int64)v17);
    std::wstring::_Tidy_deallocate_only((__int64)v18);
    std::wstring::_Tidy_deallocate_only((__int64)v19);
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v20,
    v11,
    v12,
    v13);
}
