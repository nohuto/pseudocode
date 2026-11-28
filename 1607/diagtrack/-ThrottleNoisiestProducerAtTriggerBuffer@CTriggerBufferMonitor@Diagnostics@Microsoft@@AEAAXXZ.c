/*
 * XREFs of ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007D298 (-IncrementHitCountAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027678 (-UpdateDisallowList@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18007CE78 (-IsProviderThrottled@CThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ @ 0x180086658 (--1CDeviceTicket@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x1800B74EC (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator.c)
 *     ?GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@AEBU_GUID@@@Z @ 0x180102598 (-GetTriggerInfoFromTriggerBuffer@CTriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$tuple@V-$basic_s.c)
 *     ?DisableForwarders@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z @ 0x180111FD0 (-DisableForwarders@CThrottleMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@@Z.c)
 *     ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868 (-CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_G.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CTriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer(
        Microsoft::Diagnostics::CTriggerBufferMonitor *this)
{
  bool IsTestHookEnabled; // bl
  unsigned __int64 v3; // r15
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *i; // rax
  __int64 v8; // rax
  __int64 *v9; // rcx
  _QWORD *TriggerInfoFromTriggerBuffer; // rbx
  void **v11; // r9
  void **v12; // rdx
  char *Src; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  char *v16; // rax
  int v17; // eax
  __int64 v18; // rbx
  unsigned int v19; // eax
  __int64 v20; // r8
  Microsoft::Diagnostics::CThrottleMonitor *v21; // rcx
  int *v22; // rax
  __int64 v23; // rdx
  int v24; // ecx
  _QWORD *v25; // rax
  unsigned __int64 v26; // rcx
  int v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h]
  unsigned __int64 v30; // [rsp+80h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h]
  struct _GUID v33; // [rsp+98h] [rbp-70h] BYREF
  struct _GUID v34; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v35[4]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v36; // [rsp+D8h] [rbp-30h]
  void *v37[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v38; // [rsp+100h] [rbp-8h]
  void *v39[3]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int64 v40; // [rsp+120h] [rbp+18h]
  _BYTE v41[8]; // [rsp+128h] [rbp+20h] BYREF
  int v42[40]; // [rsp+130h] [rbp+28h] BYREF
  int v43[14]; // [rsp+1D0h] [rbp+C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v32 = -2LL;
  std::wstring::wstring((char *)&v34, (char *)L"DisableTriggerBufferThrottling");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)&v34);
  std::wstring::_Tidy(&v34, 1, 0LL);
  if ( !IsTestHookEnabled )
  {
    v33 = GUID_NULL;
    v3 = 0LL;
    v30 = 0LL;
    v4 = (__int64 *)*((_QWORD *)this + 10);
    v5 = (__int64 *)*v4;
    while ( v5 != v4 )
    {
      v34 = (struct _GUID)*((_OWORD *)v5 + 2);
      std::wstring::wstring((__int64)v35, v5 + 6);
      v36 = *((_DWORD *)v5 + 20);
      if ( !Microsoft::Diagnostics::CThrottleMonitor::IsProviderThrottled(
              *((Microsoft::Diagnostics::CThrottleMonitor **)this + 20),
              &v34)
        && v36 > v3 )
      {
        v33 = v34;
        v3 = v36;
      }
      std::wstring::_Tidy(v35, 1, 0LL);
      if ( !*((_BYTE *)v5 + 25) )
      {
        v6 = (__int64 *)v5[2];
        if ( *((_BYTE *)v6 + 25) )
        {
          for ( i = (__int64 *)v5[1]; !*((_BYTE *)i + 25) && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v5 = i;
          v5 = i;
        }
        else
        {
          do
          {
            v5 = v6;
            v6 = (__int64 *)*v6;
          }
          while ( !*((_BYTE *)v6 + 25) );
        }
      }
    }
    v30 = v3;
    v8 = *(_QWORD *)&v33.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v33.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v8 = *(_QWORD *)v33.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v8 )
    {
      std::wstring::wstring((char *)v37, (char *)L"<n/a>");
      Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)v39, (__int64)&v33, 1);
      v9 = (__int64 *)*((_QWORD *)this + 21);
      if ( v9 )
      {
        TriggerInfoFromTriggerBuffer = Microsoft::Diagnostics::CTriggerBuffer::GetTriggerInfoFromTriggerBuffer(
                                         v9,
                                         &v34,
                                         &v33);
        std::wstring::operator=(v37, TriggerInfoFromTriggerBuffer + 4);
        std::wstring::operator=(v39, TriggerInfoFromTriggerBuffer);
        Microsoft::Diagnostics::CDeviceTicket::~CDeviceTicket((Microsoft::Diagnostics::CDeviceTicket *)&v34);
      }
      v11 = v37;
      if ( v38 >= 8 )
        v11 = (void **)v37[0];
      v12 = v39;
      if ( v40 >= 8 )
        v12 = (void **)v39[0];
      v27 = *((_DWORD *)this + 24);
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (__int64)&GUID_NULL,
        (__int64)&GUID_NULL,
        0xBu,
        0x258u,
        0,
        1,
        (__int64)L"Throttled noisiest producer at Trigger Buffer. %s, TLG Name: %s, Hit: %llu, Th: %llu, Bff Size: %u",
        v12,
        v11,
        v3,
        *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76)),
        v27);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)v41,
        (__int64)L"ProducerThrottled_At_TriggerBuffer_0",
        0x800000000000LL,
        0,
        0,
        0,
        *(_QWORD *)&SystemTimeAsFileTime);
      Src = (char *)v39;
      if ( v40 >= 8 )
        Src = (char *)v39[0];
      v28 = (__int64)L"ProviderId";
      v29 = 10LL;
      v14 = -1LL;
      v15 = -1LL;
      do
        ++v15;
      while ( *(_WORD *)&Src[2 * v15] );
      JsonBuilder::AddValue((void **)v42, &v34, 0, (__int64)v43, (char **)&v28, 0xF5u, 2 * v15, Src);
      v16 = (char *)v37;
      if ( v38 >= 8 )
        v16 = (char *)v37[0];
      v28 = (__int64)L"ProviderName";
      v29 = 12LL;
      do
        ++v14;
      while ( *(_WORD *)&v16[2 * v14] );
      JsonBuilder::AddValue((void **)v42, &v34, 0, (__int64)v43, (char **)&v28, 0xF5u, 2 * v14, v16);
      v28 = (__int64)L"Hit";
      v29 = 3LL;
      JsonBuilder::AddValue((void **)v42, &v34, 0, (__int64)v43, (char **)&v28, 0xF6u, 8u, (char *)&v30);
      v28 = (__int64)L"Threshold";
      v29 = 9LL;
      JsonBuilder::AddValue(
        (void **)v42,
        &v34,
        0,
        (__int64)v43,
        (char **)&v28,
        0xF6u,
        8u,
        (char *)(*((_QWORD *)this + 16) + 8LL * *((unsigned __int16 *)this + 76)));
      v28 = (__int64)L"BufferSize";
      v29 = 10LL;
      JsonBuilder::AddValue((void **)v42, &v34, 0, (__int64)v43, (char **)&v28, 0xF6u, 4u, (char *)this + 96);
      v17 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v41,
              1);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\triggerbuffermonitor.cpp",
          (const char *)(unsigned int)v17);
      v18 = *((_QWORD *)this + 20);
      v28 = v18 + 8;
      v19 = _Mtx_lock((_Mtx_t)(v18 + 8));
      std::_Check_C_return(v19);
      LOBYTE(v29) = 1;
      std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
        (__int64 *)(v18 + 88),
        (__int64)&v34,
        v20,
        &v33);
      if ( v34.Data4[0] )
        Microsoft::Diagnostics::CETWConsumer::UpdateDisallowList(*(Microsoft::Diagnostics::CETWConsumer **)v18);
      Microsoft::Diagnostics::CThrottleMonitor::DisableForwarders(v21, &v33);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v28);
      v22 = (int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)this + 320);
      v24 = *((_DWORD *)this + 24);
      if ( (unsigned int)*v22 < 0x64 )
      {
        if ( *v22 )
          v24 = (int)((double)*v22 / 100.0 * (double)v24);
        else
          v24 = 0;
      }
      if ( (unsigned int)v24 <= v30 )
      {
        v25 = (_QWORD *)std::wstring::wstring((__int64)&v34, v37);
        Microsoft::Diagnostics::CTriggerBufferMonitor::CreateWatsonUtcProviderThrottledReport(
          (__int64)this,
          (__int64)&v33,
          v25);
      }
      v26 = *((unsigned __int16 *)this + 76);
      if ( v26 < ((__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3) - 1 )
        *((_WORD *)this + 76) = v26 + 1;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
        (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v41,
        v23);
      std::wstring::_Tidy(v39, 1, 0LL);
      std::wstring::_Tidy(v37, 1, 0LL);
    }
  }
}
