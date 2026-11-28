/*
 * XREFs of ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167164
 * Callers:
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069370 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180069C84 (-UninitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801641A0 (--0ScenarioStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_98f7da4afe670411f1bfeda033b8186d_::operator() @ 0x180164BE4 (_lambda_98f7da4afe670411f1bfeda033b8186d_--operator().c)
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x18016503C (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167BA4 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x180169514 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x18016A0F4 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioStatsToSynthetic(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  char *v2; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v3; // rax
  unsigned int v4; // eax
  unsigned __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  char *v9; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v10; // rax
  unsigned int v11; // eax
  unsigned __int64 v12; // r12
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  char *v16; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v17; // rax
  unsigned int v18; // eax
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  char *v23; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v24; // rax
  unsigned int v25; // eax
  unsigned __int64 v26; // r13
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  int v30; // eax
  ULONGLONG v31; // rcx
  __int64 *v32; // r14
  __int64 *v33; // rbx
  __int64 *v34; // rax
  __int64 *i; // rax
  Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *v36; // rax
  __int64 *v37; // rbx
  __int64 *v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // eax
  int v42; // [rsp+48h] [rbp-C0h] BYREF
  int v43; // [rsp+4Ch] [rbp-BCh] BYREF
  _Mtx_t v44; // [rsp+50h] [rbp-B8h]
  int v45; // [rsp+58h] [rbp-B0h] BYREF
  int v46; // [rsp+5Ch] [rbp-ACh] BYREF
  int v47; // [rsp+60h] [rbp-A8h] BYREF
  int v48; // [rsp+64h] [rbp-A4h] BYREF
  int v49; // [rsp+68h] [rbp-A0h] BYREF
  int v50; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int128 v51; // [rsp+70h] [rbp-98h] BYREF
  __int64 v52; // [rsp+80h] [rbp-88h]
  int v53; // [rsp+88h] [rbp-80h]
  __int64 v54; // [rsp+90h] [rbp-78h] BYREF
  __int64 v55; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v56[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v57[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v58[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v59[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v60[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v61[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v62[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v63[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v64[3]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v65[8]; // [rsp+138h] [rbp+30h] BYREF
  void *v66[6]; // [rsp+140h] [rbp+38h] BYREF
  __int128 v67; // [rsp+170h] [rbp+68h] BYREF
  __int128 v68; // [rsp+180h] [rbp+78h] BYREF
  __int128 v69; // [rsp+190h] [rbp+88h] BYREF
  __int128 v70; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v71; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v72; // [rsp+1C0h] [rbp+B8h] BYREF
  __int128 v73; // [rsp+1D0h] [rbp+C8h] BYREF
  __int128 v74; // [rsp+1E0h] [rbp+D8h] BYREF
  char v75[32]; // [rsp+1F0h] [rbp+E8h] BYREF
  char v76[32]; // [rsp+210h] [rbp+108h] BYREF
  char v77[32]; // [rsp+230h] [rbp+128h] BYREF
  char v78[32]; // [rsp+250h] [rbp+148h] BYREF
  __int128 v79; // [rsp+270h] [rbp+168h] BYREF
  _OWORD v80[2]; // [rsp+280h] [rbp+178h] BYREF
  __int64 v81; // [rsp+2A0h] [rbp+198h]
  int v82; // [rsp+2A8h] [rbp+1A0h]
  _OWORD v83[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  __int64 v84; // [rsp+2D0h] [rbp+1C8h]
  int v85; // [rsp+2D8h] [rbp+1D0h]
  _QWORD v86[4]; // [rsp+2E0h] [rbp+1D8h] BYREF
  _QWORD v87[4]; // [rsp+300h] [rbp+1F8h] BYREF
  _QWORD v88[4]; // [rsp+320h] [rbp+218h] BYREF
  _QWORD v89[4]; // [rsp+340h] [rbp+238h] BYREF
  _QWORD v90[4]; // [rsp+360h] [rbp+258h] BYREF
  _QWORD v91[4]; // [rsp+380h] [rbp+278h] BYREF
  _QWORD v92[4]; // [rsp+3A0h] [rbp+298h] BYREF
  _QWORD v93[5]; // [rsp+3C0h] [rbp+2B8h] BYREF
  _BYTE v94[8]; // [rsp+3E8h] [rbp+2E0h] BYREF
  __int64 v95[63]; // [rsp+3F0h] [rbp+2E8h] BYREF
  _BYTE v96[16]; // [rsp+5E8h] [rbp+4E0h] BYREF
  _BYTE v97[224]; // [rsp+5F8h] [rbp+4F0h] BYREF
  _BYTE v98[224]; // [rsp+6D8h] [rbp+5D0h] BYREF
  _BYTE v99[224]; // [rsp+7B8h] [rbp+6B0h] BYREF
  _BYTE v100[224]; // [rsp+898h] [rbp+790h] BYREF

  v64[2] = -2LL;
  std::wstring::wstring((char *)v89, L"ScenarioStatsInEventThresholdSkipLogging");
  std::wstring::wstring((char *)v88, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  v45 = 100;
  v2 = std::wstring::wstring(v75, L"UsageAnalyzer_ScenarioStatsInEventThresholdSkipLogging");
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
         (struct Microsoft::Diagnostics::ISettingReceiver *)v97,
         &v45,
         v88,
         v89,
         (__int64)v2,
         0,
         0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v3);
  v5 = v4;
  v54 = v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v97,
    v6,
    v7,
    v8);
  std::wstring::_Tidy_deallocate((__int64)v88);
  std::wstring::_Tidy_deallocate((__int64)v89);
  std::wstring::wstring((char *)v91, L"ScenarioStatsScreenOffEventThresholdSkipLogging");
  std::wstring::wstring((char *)v90, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  v46 = 20;
  v9 = std::wstring::wstring(v76, L"UsageAnalyzer_ScenarioStatsScreenOffEventThresholdSkipLogging");
  v10 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v98,
          &v46,
          v90,
          v91,
          (__int64)v9,
          0,
          0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v10);
  v12 = v11;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v98,
    v13,
    v14,
    v15);
  std::wstring::_Tidy_deallocate((__int64)v90);
  std::wstring::_Tidy_deallocate((__int64)v91);
  std::wstring::wstring((char *)v86, L"ScenarioStatsUploadThresholdSkipLogging");
  std::wstring::wstring((char *)v93, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  v47 = 20;
  v16 = std::wstring::wstring(v77, L"UsageAnalyzer_ScenarioStatsUploadThresholdSkipLogging");
  v17 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v99,
          &v47,
          v93,
          v86,
          (__int64)v16,
          0,
          0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v17);
  v19 = v18;
  v55 = v18;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v99,
    v20,
    v21,
    v22);
  std::wstring::_Tidy_deallocate((__int64)v93);
  std::wstring::_Tidy_deallocate((__int64)v86);
  std::wstring::wstring((char *)v92, L"ScenarioStatsEscalationThresholdSkipLogging");
  std::wstring::wstring((char *)v87, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  v48 = 3;
  v23 = std::wstring::wstring(v78, L"UsageAnalyzer_ScenarioStatsEscalationThresholdSkipLogging");
  v24 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v100,
          &v48,
          v87,
          v92,
          (__int64)v23,
          0,
          0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v24);
  v26 = v25;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v100,
    v27,
    v28,
    v29);
  std::wstring::_Tidy_deallocate((__int64)v87);
  std::wstring::_Tidy_deallocate((__int64)v92);
  v44 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200);
  v30 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 200));
  if ( v30 )
    std::_Throw_C_error(v30);
  v31 = (GetTickCount64() - *((_QWORD *)this + 38)) / 0x3E8;
  if ( v31 > 0xFFFFFFFF )
    LODWORD(v31) = -1;
  v50 = v31;
  v42 = v31;
  v51 = 0uLL;
  v52 = 0LL;
  v53 = 0;
  v32 = (__int64 *)*((_QWORD *)this + 39);
  v33 = (__int64 *)*v32;
  while ( v33 != v32 )
  {
    if ( (unsigned int)(*((_DWORD *)v33 + 11) + *((_DWORD *)v33 + 12)) >= v5
      || *((unsigned __int16 *)v33 + 32) >= v12
      || *((float *)v33 + 14) >= (float)v19
      || *((unsigned __int16 *)v33 + 35) >= v26 )
    {
      v83[0] = *(_OWORD *)((char *)v33 + 28);
      v83[1] = *(_OWORD *)((char *)v33 + 44);
      v84 = *(__int64 *)((char *)v33 + 60);
      v85 = *((_DWORD *)v33 + 17);
      lambda_98f7da4afe670411f1bfeda033b8186d_::operator()((__int64)&v42, (__int64)v83);
    }
    else
    {
      Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=((__int64)&v51, (__int64)v33 + 44);
    }
    if ( !*((_BYTE *)v33 + 25) )
    {
      v34 = (__int64 *)v33[2];
      if ( *((_BYTE *)v34 + 25) )
      {
        for ( i = (__int64 *)v33[1]; !*((_BYTE *)i + 25) && v33 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v33 = i;
        v33 = i;
      }
      else
      {
        do
        {
          v33 = v34;
          v34 = (__int64 *)*v34;
        }
        while ( !*((_BYTE *)v34 + 25) );
      }
    }
  }
  v80[0] = GUID_NULL;
  v80[1] = v51;
  v81 = v52;
  v82 = v53;
  lambda_98f7da4afe670411f1bfeda033b8186d_::operator()((__int64)&v42, (__int64)v80);
  v49 = *((_QWORD *)this + 40);
  v43 = 0;
  if ( (_BYTE)word_18026EBA5 )
    v43 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)xmmword_18026EB28 + 32LL))(xmmword_18026EB28);
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v94,
    (__int64)L"UsageAnalyzer_ScenarioStatsOverall_1",
    0x400000000000LL,
    0,
    0,
    0);
  v56[0] = L"CurrentLoadedScenarioCount";
  v56[1] = 26LL;
  JsonBuilder::AddValue(v95, &v74, 0, (__int64)v96, (__int64)v56, 246, 4, (__int64)&v43);
  v57[0] = L"SeenScenarioCount";
  v57[1] = 17LL;
  JsonBuilder::AddValue(v95, &v79, 0, (__int64)v96, (__int64)v57, 246, 4, (__int64)&v49);
  v58[0] = L"TotalEventCount";
  v58[1] = 15LL;
  JsonBuilder::AddValue(v95, &v67, 0, (__int64)v96, (__int64)v58, 246, 4, (__int64)this + 284);
  v59[0] = L"WakingEventCount";
  v59[1] = 16LL;
  JsonBuilder::AddValue(v95, &v68, 0, (__int64)v96, (__int64)v59, 246, 4, (__int64)this + 288);
  v60[0] = L"SpuriousEventCount";
  v60[1] = 18LL;
  JsonBuilder::AddValue(v95, &v69, 0, (__int64)v96, (__int64)v60, 246, 4, (__int64)this + 292);
  v61[0] = L"DefCacheMissCount";
  v61[1] = 17LL;
  JsonBuilder::AddValue(v95, &v70, 0, (__int64)v96, (__int64)v61, 246, 4, (__int64)this + 296);
  v62[0] = L"InEventThresholdSkip";
  v62[1] = 20LL;
  JsonBuilder::AddValue(v95, &v71, 0, (__int64)v96, (__int64)v62, 246, 8, (__int64)&v54);
  v63[0] = L"UploadThresholdSkip";
  v63[1] = 19LL;
  JsonBuilder::AddValue(v95, &v72, 0, (__int64)v96, (__int64)v63, 246, 8, (__int64)&v55);
  v64[0] = L"TimeCoveredSec";
  v64[1] = 14LL;
  JsonBuilder::AddValue(v95, &v73, 0, (__int64)v96, (__int64)v64, 246, 4, (__int64)&v50);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v94,
    1);
  memset(v66, 0, sizeof(v66));
  v36 = Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats::ScenarioStats((Microsoft::Diagnostics::UsageAnalyzer::ScenarioStats *)v66);
  *(_OWORD *)((char *)this + 280) = *(_OWORD *)v36;
  *((_QWORD *)this + 37) = *((_QWORD *)v36 + 2);
  *((_QWORD *)this + 38) = *((_QWORD *)v36 + 3);
  v37 = (__int64 *)((char *)this + 312);
  v38 = (__int64 *)((char *)v36 + 32);
  if ( (char *)this + 312 != (char *)v36 + 32 )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::clear((char *)this + 312);
    v39 = *v37;
    *v37 = *v38;
    *v38 = v39;
    v40 = *((_QWORD *)this + 40);
    *((_QWORD *)this + 40) = v38[1];
    v38[1] = v40;
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>,0>>::erase(
    &v66[4],
    v65,
    *(_QWORD *)v66[4],
    v66[4]);
  std::_Deallocate((char *)v66[4], 1uLL, 0x48uLL);
  Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(this);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v94);
  v41 = _Mtx_unlock(v44);
  if ( v41 )
    std::_Throw_C_error(v41);
}
