/*
 * XREFs of ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1801244E4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180044B54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044B54.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K@Z @ 0x1800C5318 (-GetForwarderAnyKeyword@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@AEA_K.c)
 *     ??$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18011F1E8 (--$_Try_emplace@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$V@-$map@UProvide.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180127E94 (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CBE4 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x18017ED50 (-AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        unsigned __int64 a3)
{
  char ForwarderAnyKeyword; // bl
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 i; // rbx
  int v10; // eax
  ULONGLONG TickCount64; // rax
  __int64 *v12; // rsi
  __int64 *v13; // rbx
  _WORD *v14; // rax
  signed int v15; // edx
  _WORD *v16; // rax
  const void **v17; // rax
  __int64 v18; // rax
  const void **v19; // rax
  __int64 v20; // rax
  const void **v21; // rax
  __int64 v22; // rax
  const void *v23; // rdx
  __int64 *v24; // rax
  __int64 *j; // rax
  const void **v26; // rax
  int v27; // eax
  unsigned __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v29[2]; // [rsp+48h] [rbp-B8h] BYREF
  _Mtx_t v30; // [rsp+58h] [rbp-A8h] BYREF
  char v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  char v36; // [rsp+A0h] [rbp-60h] BYREF
  struct _GUID v37; // [rsp+B0h] [rbp-50h] BYREF
  const void *Src[2]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D0h] [rbp-30h]
  struct _GUID v40; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+F0h] [rbp-10h]
  struct _GUID v42; // [rsp+F8h] [rbp-8h] BYREF
  int v43; // [rsp+108h] [rbp+8h]
  struct _GUID v44; // [rsp+110h] [rbp+10h] BYREF
  int v45; // [rsp+120h] [rbp+20h]
  _QWORD v46[4]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v47[4]; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v48[32]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v49[32]; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v50[32]; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v51[32]; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE v52[32]; // [rsp+1E8h] [rbp+E8h] BYREF
  _QWORD v53[5]; // [rsp+208h] [rbp+108h] BYREF
  _BYTE v54[8]; // [rsp+230h] [rbp+130h] BYREF
  char v55; // [rsp+238h] [rbp+138h] BYREF
  char v56; // [rsp+430h] [rbp+330h] BYREF
  _WORD v57[24]; // [rsp+46Ah] [rbp+36Ah] BYREF
  _WORD v58[3]; // [rsp+49Ah] [rbp+39Ah] BYREF

  v32 = -2LL;
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(*((Microsoft::Diagnostics::HeartBeat **)this + 2));
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EA98, 0LL, 0LL) )
    return;
  v28 = 0LL;
  ForwarderAnyKeyword = Microsoft::Diagnostics::ScenarioManager::GetForwarderAnyKeyword(xmmword_18026EA98, a2, &v28);
  v37 = *(struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v30,
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1640));
  v7 = -1LL;
  if ( ForwarderAnyKeyword )
  {
    if ( v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      a3 &= v28;
      for ( i = a3; i; i &= i - 1 )
      {
        v10 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (i & -(__int64)i)) >> 58];
        v42 = v37;
        v43 = v10;
        std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
          (__int64 *)this + 216,
          (__int64)&v34,
          &v42);
        ++*(_DWORD *)(v34 + 48);
      }
      goto LABEL_10;
    }
    v44 = v37;
    v45 = -1;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 216,
      (__int64)&v35,
      &v44);
    v8 = v35;
  }
  else
  {
    v40 = v37;
    v41 = -2;
    std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,>(
      (__int64 *)this + 216,
      (__int64)&v33,
      &v40);
    v8 = v33;
  }
  ++*(_DWORD *)(v8 + 48);
LABEL_10:
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
    *((Microsoft::Diagnostics::ConsumerDropRateMonitor **)this + 196),
    &v37,
    a3);
  TickCount64 = GetTickCount64();
  if ( TickCount64 > *((_QWORD *)this + 215) )
  {
    *((_QWORD *)this + 215) = TickCount64 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v12 = (__int64 *)*((_QWORD *)this + 216);
    v13 = (__int64 *)*v12;
    while ( v13 != v12 )
    {
      v14 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v58, *((_DWORD *)v13 + 12));
      std::wstring::wstring((__int64)v47, v14, v58);
      v15 = *((_DWORD *)v13 + 11);
      if ( v15 >= 0 )
      {
        v16 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v57, v15);
      }
      else
      {
        v16 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v57, -v15) - 1;
        *v16 = 45;
      }
      std::wstring::wstring((__int64)v46, v16, v57);
      v17 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v53, (__int64)v13 + 28, 1u);
      v18 = std::operator+<unsigned short>((__int64)v52, v17, L",");
      v19 = (const void **)std::operator+<unsigned short>((__int64)v51, v18, v46);
      v20 = std::operator+<unsigned short>((__int64)v50, v19, L":");
      v21 = (const void **)std::operator+<unsigned short>((__int64)v49, v20, v47);
      v22 = std::operator+<unsigned short>((__int64)v48, v21, L"|");
      v23 = (const void *)v22;
      if ( *(_QWORD *)(v22 + 24) >= 8uLL )
        v23 = *(const void **)v22;
      std::wstring::append(Src, v23, *(_QWORD *)(v22 + 16));
      std::wstring::_Tidy_deallocate((__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v49);
      std::wstring::_Tidy_deallocate((__int64)v50);
      std::wstring::_Tidy_deallocate((__int64)v51);
      std::wstring::_Tidy_deallocate((__int64)v52);
      std::wstring::_Tidy_deallocate((__int64)v53);
      std::wstring::_Tidy_deallocate((__int64)v46);
      std::wstring::_Tidy_deallocate((__int64)v47);
      if ( !*((_BYTE *)v13 + 25) )
      {
        v24 = (__int64 *)v13[2];
        if ( *((_BYTE *)v24 + 25) )
        {
          for ( j = (__int64 *)v13[1]; !*((_BYTE *)j + 25) && v13 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v13 = j;
          v13 = j;
        }
        else
        {
          do
          {
            v13 = v24;
            v24 = (__int64 *)*v24;
          }
          while ( !*((_BYTE *)v24 + 25) );
        }
      }
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v54,
      L"ConsumerDroppedProviderCounts_1",
      0x400000000000LL,
      0LL,
      0,
      0);
    v26 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v26 = (const void **)Src[0];
    v29[0] = L"producerMap";
    v29[1] = 11LL;
    do
      ++v7;
    while ( *((_WORD *)v26 + v7) );
    JsonBuilder::AddValue(
      (unsigned int)&v55,
      (unsigned int)&v36,
      0,
      (unsigned int)&v56,
      (__int64)v29,
      245,
      2 * v7,
      (__int64)v26);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
      1);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear((char *)this + 1728);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v54);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( v31 )
  {
    v27 = _Mtx_unlock(v30);
    if ( v27 )
      std::_Throw_C_error(v27);
  }
}
