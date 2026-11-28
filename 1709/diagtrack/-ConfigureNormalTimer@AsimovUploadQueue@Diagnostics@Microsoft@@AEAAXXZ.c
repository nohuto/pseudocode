/*
 * XREFs of ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050E68
 * Callers:
 *     ?NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800516D0 (-NotifySettingUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180051B4C (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18004D364 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180077114 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093198 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18009C58C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::ConfigureNormalTimer(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  char *v2; // rax
  __int64 v3; // rax
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char *v9; // rax
  __int64 v10; // rax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  int v17; // [rsp+28h] [rbp-E0h] BYREF
  int v18; // [rsp+30h] [rbp-D8h] BYREF
  int v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh]
  int v21; // [rsp+40h] [rbp-C8h]
  int v22; // [rsp+44h] [rbp-C4h]
  int v23; // [rsp+48h] [rbp-C0h]
  int v24; // [rsp+4Ch] [rbp-BCh]
  int v25; // [rsp+50h] [rbp-B8h]
  int v26; // [rsp+54h] [rbp-B4h]
  __int64 v27; // [rsp+58h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-A8h]
  char v29[32]; // [rsp+68h] [rbp-A0h] BYREF
  char v30[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v31[224]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v32[224]; // [rsp+188h] [rbp+80h] BYREF

  v28 = -2LL;
  v25 = -1;
  v19 = 900000;
  v20 = 14400000;
  v21 = 14400000;
  v22 = 14400000;
  v24 = -1;
  v23 = -1;
  v26 = 14400000;
  LODWORD(v27) = 900000;
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(
    L"NormalTimer",
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v19);
  if ( *((_BYTE *)this + 248) )
  {
    v17 = 30000;
    v2 = std::wstring::wstring(v29, L"NormalUploadTimer_BaseDelayMillisAtBoot");
    v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v31, &v17, v2, 0LL);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v3);
    v5 = v4;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v31,
      v6,
      v7,
      v8);
    v18 = 300000;
    v9 = std::wstring::wstring(v30, L"NormalUploadTimer_MaxRandomDelayMillisAtBoot");
    v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(v32, &v18, v9, 0LL);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(v10);
    v12 = v11;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v32,
      v13,
      v14,
      v15);
    v19 = v5
        + Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0, v12, v16);
    v20 = v19;
    v21 = v19;
    v22 = v19;
    LODWORD(v27) = 0;
  }
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_18026EB28
                                                             + 1));
}
