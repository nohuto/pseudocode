/*
 * XREFs of ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180069380
 * Callers:
 *     ??0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800628AC (--0PrivacyKeyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180042BA8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180049470 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800695C4 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093198 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::PrivacyKeyManager::NotifySettingUpdate(
        Microsoft::Diagnostics::PrivacyKeyManager *this)
{
  char *v2; // rax
  Microsoft::Diagnostics::PrivacyKeyManager *v3; // rcx
  unsigned int v4; // eax
  __int32 v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  const WCHAR *v11; // xmm1_8
  __m128i v12; // xmm2
  const WCHAR *v13; // rdx
  int String; // eax
  char *v15; // rbx
  Microsoft::Diagnostics::PrivacyKeyManager *v16; // rcx
  int v17; // eax
  _QWORD v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  char v19[32]; // [rsp+48h] [rbp-C0h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  _OWORD v23[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v24[224]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18[1] = -2LL;
  LODWORD(v18[0]) = 43200;
  v2 = std::wstring::wstring(v19, L"Asimov.HashCycleMinutes");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v24, v18, v2, 0LL);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24);
  if ( v4 <= 1 )
    v5 = 1;
  else
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24);
  _InterlockedExchange((volatile __int32 *)this + 2, v5);
  if ( BYTE2(dword_18026EBA0) )
  {
    Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v3);
  }
  else
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v21);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)&v21,
                 L"%DiagtrackRegistryRoot%\\SettingsRequests",
                 0x28uLL);
    v10 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
    Microsoft::Diagnostics::WideStringStream::AppendString(v10, L"UTC.Cert", 8uLL);
    v11 = (const WCHAR *)v21;
    v23[0] = v21;
    v12 = si128;
    v23[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v21) = 0;
    v20[1] = si128;
    LOWORD(v20[0]) = 0;
    v13 = (const WCHAR *)v23;
    if ( _mm_srli_si128(v12, 8).m128i_u64[0] >= 8 )
      v13 = v11;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, v13, (const WCHAR *)L"ETag", v20);
    if ( String < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        51LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
        (const char *)(unsigned int)String);
    v15 = (char *)this + 16;
    if ( (unsigned int)std::wstring::compare((__int64 *)v20, (__int64)v15) )
    {
      Microsoft::Diagnostics::PrivacyKeyManager::PublishPublicKey(v16);
      std::wstring::operator=(v15, (unsigned __int64 *)v20);
      v17 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)L"%DiagtrackRegistryRoot%\\ETWEncryptionKey",
              (const WCHAR *)L"CurrentUtcCertETag",
              (const BYTE *)v15);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          60LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\PrivacyKeyManager.h",
          (const char *)(unsigned int)v17);
    }
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v23);
    std::wstring::_Tidy_deallocate((__int64)&v21);
  }
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v24,
    v6,
    v7,
    v8);
}
