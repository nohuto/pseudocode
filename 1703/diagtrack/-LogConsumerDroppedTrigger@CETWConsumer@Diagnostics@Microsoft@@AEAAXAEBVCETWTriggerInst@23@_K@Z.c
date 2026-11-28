/*
 * XREFs of ?LogConsumerDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVCETWTriggerInst@23@_K@Z @ 0x18004292C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IncreaseDroppedConsumerCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180003820 (-IncreaseDroppedConsumerCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetForwarderAnyKeyword@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTriggerInst@23@AEA_K@Z @ 0x18003A714 (-GetForwarderAnyKeyword@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTriggerInst@23@AEA.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$_Try_emplace@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@$$V@?$map@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@Z @ 0x18006AF74 (--$_Try_emplace@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@$$V@-$map@UProvid.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006E504 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006E504.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@J@Z @ 0x1800D69F0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@J@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180156664 (-clear@-$_Tree@V-$_Tmap_traits@UProviderPackedKeywordPair@CETWConsumer@Diagnostics@Microsoft@@KU.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CETWConsumer::LogConsumerDroppedTrigger(
        Microsoft::Diagnostics::CHeartBeat **this,
        const struct Microsoft::Diagnostics::CETWTriggerInst *a2,
        __int64 a3)
{
  char ForwarderAnyKeyword; // bl
  __int128 v7; // xmm6
  __int64 v8; // r12
  __int64 v9; // rax
  ULONGLONG TickCount64; // rax
  int v11; // eax
  unsigned __int64 i; // rsi
  int v13; // eax
  char *v14; // r13
  Microsoft::Diagnostics::CHeartBeat *v15; // rdi
  Microsoft::Diagnostics::CHeartBeat *v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  void *v21; // rax
  _QWORD *v22; // rax
  void *v23; // rax
  Microsoft::Diagnostics::CHeartBeat *v24; // rax
  Microsoft::Diagnostics::CHeartBeat *j; // rax
  void **Src; // rax
  unsigned __int64 v27; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v28[2]; // [rsp+50h] [rbp-B8h] BYREF
  _Mtx_t v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  __int64 v31; // [rsp+70h] [rbp-98h]
  __int64 v32; // [rsp+78h] [rbp-90h]
  __int64 v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  int v35; // [rsp+A8h] [rbp-60h] BYREF
  void *v36[3]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v37; // [rsp+D0h] [rbp-38h]
  __int128 v38; // [rsp+D8h] [rbp-30h]
  int v39; // [rsp+E8h] [rbp-20h]
  __int128 v40; // [rsp+F0h] [rbp-18h]
  int v41; // [rsp+100h] [rbp-8h]
  __int128 v42; // [rsp+108h] [rbp+0h]
  int v43; // [rsp+118h] [rbp+10h]
  _QWORD v44[4]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v45[32]; // [rsp+140h] [rbp+38h] BYREF
  _QWORD v46[4]; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v47[32]; // [rsp+180h] [rbp+78h] BYREF
  _QWORD v48[4]; // [rsp+1A0h] [rbp+98h] BYREF
  _QWORD v49[4]; // [rsp+1C0h] [rbp+B8h] BYREF
  _BYTE v50[32]; // [rsp+1E0h] [rbp+D8h] BYREF
  _BYTE v51[40]; // [rsp+200h] [rbp+F8h] BYREF
  void **v52; // [rsp+228h] [rbp+120h] BYREF
  int v53; // [rsp+230h] [rbp+128h] BYREF
  int v54; // [rsp+338h] [rbp+230h] BYREF

  v31 = -2LL;
  Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedConsumerCounter(this[2]);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C4C8, 0LL, 0LL) )
    return;
  v27 = 0LL;
  ForwarderAnyKeyword = Microsoft::Diagnostics::CScenarioManager::GetForwarderAnyKeyword(xmmword_18024C4C8, a2, &v27);
  v7 = *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a2 + 160LL))(a2);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v29,
    (struct _Mtx_internal_imp_t *)(this + 167));
  v8 = -1LL;
  if ( ForwarderAnyKeyword )
  {
    if ( v27 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      for ( i = v27 & a3; i; i &= i - 1 )
      {
        v13 = `Microsoft::Diagnostics::Utils::Math::LogBase2ForExactPowerOf2'::`2'::k_debruinLog2Table6bit[(0x218E4F452CD5DBFLL * (i & -(__int64)i)) >> 58];
        v40 = v7;
        v41 = v13;
        std::map<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,>((_DWORD)this + 1424);
        ++*(_DWORD *)(v33 + 48);
      }
      goto LABEL_5;
    }
    v42 = v7;
    v43 = -1;
    std::map<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,>((_DWORD)this + 1424);
    v9 = v34;
  }
  else
  {
    v38 = v7;
    v39 = -2;
    std::map<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long>::_Try_emplace<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,>((_DWORD)this + 1424);
    v9 = v32;
  }
  ++*(_DWORD *)(v9 + 48);
LABEL_5:
  TickCount64 = GetTickCount64();
  if ( TickCount64 > (unsigned __int64)this[177] )
  {
    this[177] = (Microsoft::Diagnostics::CHeartBeat *)(TickCount64 + 1800000);
    v36[2] = 0LL;
    v37 = 7LL;
    LOWORD(v36[0]) = 0;
    v14 = (char *)(this + 178);
    v15 = this[178];
    v16 = *(Microsoft::Diagnostics::CHeartBeat **)v15;
    while ( v16 != v15 )
    {
      v17 = std::to_wstring((__int64)v51);
      v18 = std::to_wstring(v50, *((unsigned int *)v16 + 11));
      v19 = Microsoft::Diagnostics::Utils::String::StringFromGUID(v49, (__int64)v16 + 28, 1);
      v20 = std::operator+<unsigned short>(v48, v19, L",");
      v21 = (void *)std::operator+<unsigned short>(v47, v20, v18);
      v22 = std::operator+<unsigned short>(v46, v21, L":");
      v23 = (void *)std::operator+<unsigned short>(v45, v22, v17);
      std::operator+<unsigned short>(v44, v23, L"|");
      std::wstring::append(v36);
      std::wstring::_Tidy_deallocate_only(v44);
      std::wstring::_Tidy_deallocate_only(v45);
      std::wstring::_Tidy_deallocate_only(v46);
      std::wstring::_Tidy_deallocate_only(v47);
      std::wstring::_Tidy_deallocate_only(v48);
      std::wstring::_Tidy_deallocate_only(v49);
      std::wstring::_Tidy_deallocate_only(v50);
      std::wstring::_Tidy_deallocate_only(v51);
      if ( !*((_BYTE *)v16 + 25) )
      {
        v24 = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)v16 + 2);
        if ( *((_BYTE *)v24 + 25) )
        {
          for ( j = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)v16 + 1);
                !*((_BYTE *)j + 25) && v16 == *((Microsoft::Diagnostics::CHeartBeat **)j + 2);
                j = (Microsoft::Diagnostics::CHeartBeat *)*((_QWORD *)j + 1) )
          {
            v16 = j;
          }
          v16 = j;
        }
        else
        {
          do
          {
            v16 = v24;
            v24 = *(Microsoft::Diagnostics::CHeartBeat **)v24;
          }
          while ( !*((_BYTE *)v24 + 25) );
        }
      }
    }
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v52,
      L"ConsumerDroppedProviderCounts_1",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v52 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    Src = v36;
    if ( v37 >= 8 )
      Src = (void **)v36[0];
    v28[0] = (__int64)L"producerMap";
    v28[1] = 11LL;
    do
      ++v8;
    while ( *((_WORD *)Src + v8) );
    JsonBuilder::AddValue((int)&v53, (int)&v35, 0, (int)&v54, (__int64)v28, 245, 2 * v8, Src);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v52,
      1);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::CETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::clear(v14);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v52);
    std::wstring::_Tidy_deallocate_only(v36);
  }
  if ( (_BYTE)v30 )
  {
    v11 = _Mtx_unlock(v29);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
