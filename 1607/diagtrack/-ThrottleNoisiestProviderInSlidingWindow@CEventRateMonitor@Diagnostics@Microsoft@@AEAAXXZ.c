/*
 * XREFs of ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007CE78 (-IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@XZ @ 0x1800E5C88 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@_ea_1800E5C88.c)
 *     ??$_Buynode@AEAU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@AEAU_GUID@@$$QEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@1@@Z @ 0x180111128 (--$_Buynode@AEAU_GUID@@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@PEAX@1@@Z @ 0x18011132C (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$make_tuple@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@std@@YA?AV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAK@Z @ 0x1801114B4 (--$make_tuple@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAK@std@@YA-AV-$.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@@2@0@Z @ 0x180111B60 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV?$map@U_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@3@@std@@@Z @ 0x180112050 (-ThrottleProvidersByGuid@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXAEBV-$map@U_GUID@@V-$tuple.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CEventRateMonitor::ThrottleNoisiestProviderInSlidingWindow(
        Microsoft::Diagnostics::CThrottleMonitor **this)
{
  bool IsTestHookEnabled; // bl
  char *v3; // r15
  __int64 ***v4; // r14
  __int64 v5; // r12
  DWORD v6; // r15d
  __int64 **v7; // rdi
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 *i; // rax
  __int64 v11; // rax
  _DWORD *v12; // rax
  char *v13; // rax
  __int64 v14; // r8
  char *v15; // rdi
  char *v16; // rbx
  __int64 *v17; // rax
  char *Src; // rcx
  __int64 v19; // rax
  char *v20; // rax
  __int64 v21; // rcx
  char *v22; // rax
  char *v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  char *v26; // rax
  char *j; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  void *v29[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h]
  __int64 v32[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v34[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v37; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v39[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v40; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v41; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  __int64 v43; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v44[5]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE v45[8]; // [rsp+148h] [rbp+40h] BYREF
  int v46[40]; // [rsp+150h] [rbp+48h] BYREF
  int v47[14]; // [rsp+1F0h] [rbp+E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v34[2] = -2LL;
  std::wstring::wstring((char *)&v40, (char *)L"DisableEventRateThrottling");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)&v40);
  std::wstring::_Tidy(&v40, 1, 0LL);
  if ( !IsTestHookEnabled )
  {
    v29[1] = 0LL;
    v29[0] = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,0>>::_Buyheadnode();
    v3 = (char *)(this + 17);
    v4 = (__int64 ***)(this + 1);
    v5 = 5LL;
    do
    {
      if ( (unsigned __int64)*(v4 - 1) > *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v3) )
      {
        *(GUID *)v39 = GUID_NULL;
        v42 = 7LL;
        v41 = 0LL;
        LOWORD(v40) = 0;
        v6 = 0;
        SystemTimeAsFileTime.dwLowDateTime = 0;
        v7 = *v4;
        v8 = **v4;
        while ( v8 != (__int64 *)v7 )
        {
          if ( *((_DWORD *)v8 + 20) > v6
            && *((_DWORD *)v8 + 20) > *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 35))
            && !Microsoft::Diagnostics::CThrottleMonitor::IsProviderThrottled(this[53], (const struct _GUID *)v8 + 2) )
          {
            *(_OWORD *)v39 = *((_OWORD *)v8 + 2);
            std::wstring::operator=((__int64)&v40, (__int64)(v8 + 6));
            v6 = *((_DWORD *)v8 + 20);
          }
          if ( !*((_BYTE *)v8 + 25) )
          {
            v9 = (__int64 *)v8[2];
            if ( *((_BYTE *)v9 + 25) )
            {
              for ( i = (__int64 *)v8[1]; !*((_BYTE *)i + 25) && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
                v8 = i;
              v8 = i;
            }
            else
            {
              do
              {
                v8 = v9;
                v9 = (__int64 *)*v9;
              }
              while ( !*((_BYTE *)v9 + 25) );
            }
          }
        }
        SystemTimeAsFileTime.dwLowDateTime = v6;
        v11 = v39[0] - *(_QWORD *)&GUID_NULL.Data1;
        if ( v39[0] == *(_QWORD *)&GUID_NULL.Data1 )
          v11 = v39[1] - *(_QWORD *)GUID_NULL.Data4;
        if ( v11 )
        {
          v12 = std::make_tuple<std::wstring &,unsigned long &>(&v43, &v40, &SystemTimeAsFileTime);
          v13 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>,0>>::_Buynode<_GUID &,std::tuple<std::wstring,unsigned long>>(
                  v29,
                  v39,
                  (__int64)v12);
          std::_Tree<std::_Tmap_traits<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>,void *> *>(
            (__int64 *)v29,
            (__int64)&v30,
            v14,
            v13 + 32,
            (__int64)v13);
          std::wstring::_Tidy(v44, 1, 0LL);
          if ( !(_BYTE)v31 )
            *(_DWORD *)(v30 + 48) += SystemTimeAsFileTime.dwLowDateTime;
        }
        std::wstring::_Tidy(&v40, 1, 0LL);
        v3 = (char *)(this + 17);
      }
      v4 += 3;
      --v5;
    }
    while ( v5 );
    v15 = (char *)v29[0];
    v16 = *(char **)v29[0];
    while ( v16 != v15 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)v45,
        (__int64)L"ProducerThrottled_Event_Rate_0",
        0x800000000000LL,
        0,
        0,
        0,
        *(_QWORD *)&SystemTimeAsFileTime);
      v17 = Microsoft::Diagnostics::Utils::StringFromGUID(&v43, (__int64)(v16 + 32), 1);
      Src = (char *)v17;
      if ( (unsigned __int64)v17[3] >= 8 )
        Src = (char *)*v17;
      v30 = (__int64)L"ProviderId";
      v31 = 10LL;
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)&Src[2 * v19] );
      JsonBuilder::AddValue((void **)v46, &v35, 0, (__int64)v47, (char **)&v30, 0xF5u, 2 * v19, Src);
      std::wstring::_Tidy(&v43, 1, 0LL);
      v20 = v16 + 56;
      if ( *((_QWORD *)v16 + 10) >= 8uLL )
        v20 = *(char **)v20;
      v39[0] = (__int64)L"ProviderName";
      v39[1] = 12LL;
      v21 = -1LL;
      do
        ++v21;
      while ( *(_WORD *)&v20[2 * v21] );
      JsonBuilder::AddValue((void **)v46, &v36, 0, (__int64)v47, (char **)v39, 0xF5u, 2 * v21, v20);
      v32[0] = (__int64)L"Hit";
      v32[1] = 3LL;
      JsonBuilder::AddValue((void **)v46, &v37, 0, (__int64)v47, (char **)v32, 0xF6u, 4u, v16 + 48);
      v33[0] = (__int64)L"EventRateThreshold";
      v33[1] = 18LL;
      v22 = (char *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v3);
      JsonBuilder::AddValue((void **)v46, &v38, 0, (__int64)v47, (char **)v33, 0xF6u, 4u, v22);
      v34[0] = (__int64)L"EventPerProviderThreshold";
      v34[1] = 25LL;
      v23 = (char *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 35));
      JsonBuilder::AddValue((void **)v46, &v40, 0, (__int64)v47, (char **)v34, 0xF6u, 4u, v23);
      v24 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v45,
              0);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE5,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\eventratemonitor.cpp",
          (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
        (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v45,
        v25);
      if ( !v16[25] )
      {
        v26 = (char *)*((_QWORD *)v16 + 2);
        if ( v26[25] )
        {
          for ( j = (char *)*((_QWORD *)v16 + 1); !j[25] && v16 == *((char **)j + 2); j = (char *)*((_QWORD *)j + 1) )
            v16 = j;
          v16 = j;
        }
        else
        {
          do
          {
            v16 = v26;
            v26 = *(char **)v26;
          }
          while ( !v26[25] );
        }
      }
    }
    Microsoft::Diagnostics::CThrottleMonitor::ThrottleProvidersByGuid(this[53], v29);
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<std::wstring,unsigned long>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<std::wstring,unsigned long>>>,0>>::erase(
      v29,
      &SystemTimeAsFileTime,
      *(_QWORD *)v29[0],
      v29[0]);
    std::_Deallocate((char *)v29[0], 1uLL, 0x58uLL);
  }
}
