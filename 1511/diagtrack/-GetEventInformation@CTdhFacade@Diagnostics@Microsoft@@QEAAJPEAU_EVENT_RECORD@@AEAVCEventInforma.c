/*
 * XREFs of ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001FAB4 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAXPEAE@Z @ 0x18001FAE0 (-reset@-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAXPEAE@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18002C5C8 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18003115C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800341F4 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800460F0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800463A0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18006DEA8 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18006ED90 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x18006F914 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18006FCD0 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z @ 0x180078BD8 (-_Atomic_compare_exchange_strong_4@std@@YAHPECKPEAKKW4memory_order@1@2@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18008C5BA (memcmp_0.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1800DE830 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1800DED58 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        struct Microsoft::Diagnostics::CEventInformationPackage *a3)
{
  struct _EVENT_RECORD *v3; // rdi
  signed __int32 Ptr; // eax
  signed __int32 v6; // ett
  int v7; // r14d
  struct _TRACE_EVENT_INFO *v8; // rsi
  struct _GUID *v9; // rbx
  struct _GUID *v10; // rdi
  unsigned int v11; // r12d
  unsigned int v12; // r14d
  signed __int32 Ptr_high; // eax
  signed __int32 v14; // ett
  int v15; // r12d
  struct _GUID *v16; // rdi
  struct _GUID *v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // r13d
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  void *v24; // rax
  __int64 v25; // rdx
  ULONGLONG v26; // r13
  unsigned int v27; // r12d
  void **v28; // rax
  __int64 v29; // rdx
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // dx
  struct _GUID *v32; // rax
  char *v33; // rdi
  char *v34; // r14
  char *i; // r13
  PVOID v36; // rax
  PVOID v37; // rtt
  PVOID ProcAddress; // rdi
  HMODULE v39; // rax
  __int64 result; // rax
  struct _EVENT_RECORD *v41; // r14
  unsigned int v42; // eax
  char v43; // r9
  __int64 *v44; // rax
  unsigned int v45; // ebx
  Performance::TdhTools::CEventInformation *v46; // rdi
  int v47; // eax
  unsigned int v48; // ebx
  struct _TRACE_EVENT_INFO *v49; // rdx
  int Provider; // eax
  unsigned int v51; // ebx
  int EventInformation; // eax
  unsigned int v53; // ebx
  unsigned __int16 v54; // bx
  unsigned int v55; // eax
  char v56; // r9
  unsigned __int16 v57; // di
  __int64 *v58; // rax
  unsigned int v59; // ebx
  unsigned __int16 v60; // cx
  Performance::TdhTools::CEventInformation *v61; // rdi
  int v62; // eax
  unsigned int v63; // ebx
  struct _TRACE_EVENT_INFO *v64; // rbx
  struct _TRACE_EVENT_INFO *v65; // rcx
  unsigned __int16 v66[2]; // [rsp+40h] [rbp-2D8h] BYREF
  unsigned __int16 v67[2]; // [rsp+44h] [rbp-2D4h] BYREF
  unsigned int v68[2]; // [rsp+48h] [rbp-2D0h] BYREF
  struct _TRACE_EVENT_INFO *v69; // [rsp+50h] [rbp-2C8h] BYREF
  struct _TRACE_EVENT_INFO *v70; // [rsp+58h] [rbp-2C0h] BYREF
  struct _EVENT_RECORD *v71; // [rsp+60h] [rbp-2B8h]
  int v72; // [rsp+68h] [rbp-2B0h] BYREF
  struct _GUID *v73; // [rsp+70h] [rbp-2A8h]
  signed __int32 v74; // [rsp+78h] [rbp-2A0h] BYREF
  int v75; // [rsp+7Ch] [rbp-29Ch] BYREF
  int v76; // [rsp+80h] [rbp-298h] BYREF
  signed __int32 v77; // [rsp+84h] [rbp-294h] BYREF
  Performance::TdhTools::CEventInformation *v78; // [rsp+88h] [rbp-290h]
  struct _GUID *v79[2]; // [rsp+90h] [rbp-288h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-278h]
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp-270h] BYREF
  void *v82; // [rsp+B0h] [rbp-268h] BYREF
  __int64 v83; // [rsp+B8h] [rbp-260h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+C0h] [rbp-258h] BYREF
  void *v85; // [rsp+C8h] [rbp-250h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v86; // [rsp+D0h] [rbp-248h] BYREF
  __int64 v87[2]; // [rsp+D8h] [rbp-240h] BYREF
  __int64 v88[2]; // [rsp+E8h] [rbp-230h] BYREF
  __int64 v89[3]; // [rsp+F8h] [rbp-220h] BYREF
  int v90; // [rsp+110h] [rbp-208h] BYREF
  int v91; // [rsp+120h] [rbp-1F8h] BYREF
  int v92; // [rsp+130h] [rbp-1E8h] BYREF
  void *v93[3]; // [rsp+140h] [rbp-1D8h] BYREF
  unsigned __int64 v94; // [rsp+158h] [rbp-1C0h]
  _QWORD Src[4]; // [rsp+160h] [rbp-1B8h] BYREF
  _BYTE v96[32]; // [rsp+180h] [rbp-198h] BYREF
  _BYTE v97[32]; // [rsp+1A0h] [rbp-178h] BYREF
  char v98[8]; // [rsp+1C0h] [rbp-158h] BYREF
  int v99[30]; // [rsp+1C8h] [rbp-150h] BYREF
  int v100[12]; // [rsp+240h] [rbp-D8h] BYREF
  char pData[32]; // [rsp+270h] [rbp-A8h] BYREF
  int *v102; // [rsp+290h] [rbp-88h]
  __int64 v103; // [rsp+298h] [rbp-80h]
  struct _GUID *v104; // [rsp+2A0h] [rbp-78h]
  __int64 v105; // [rsp+2A8h] [rbp-70h]
  struct _GUID *v106; // [rsp+2B0h] [rbp-68h]
  __int64 v107; // [rsp+2B8h] [rbp-60h]
  int *v108; // [rsp+2C0h] [rbp-58h]
  __int64 v109; // [rsp+2C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v89[2] = -2LL;
  v78 = a3;
  v3 = a2;
  v71 = a2;
  try
  {
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v26 = UnbiasedTime >> 20;
    v73 = (struct _GUID *)(UnbiasedTime >> 20);
    _m_prefetchw(&SRWLock[6]);
    Ptr = (signed __int32)SRWLock[6].Ptr;
    do
    {
      v6 = Ptr;
      Ptr = _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6], Ptr, Ptr);
    }
    while ( v6 != Ptr );
    v7 = v26 - Ptr;
    v8 = 0LL;
    if ( (unsigned int)(v26 - Ptr) < 0x6B4
      || (v77 = Ptr, !(unsigned int)std::_Atomic_compare_exchange_strong_4(&SRWLock[6], &v77, (unsigned int)v26, 0LL, 0)) )
    {
      v27 = 8;
      goto LABEL_30;
    }
    *(_OWORD *)v79 = 0LL;
    v80 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock) >= 0 )
    {
      v9 = v79[0];
      v10 = v79[1];
      if ( v79[0] != v79[1] )
      {
        v11 = 2 * v7;
        while ( v9 != v10 )
        {
          v12 = v26 - (*(_QWORD *)v9[1].Data4 >> 20);
          if ( v12 > v11 )
          {
            v76 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                    SRWLock,
                    v9,
                    *(_QWORD *)v9[1].Data4);
            if ( hProvider > 4u )
            {
              if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
              {
                v102 = &v76;
                v103 = 4LL;
                v104 = v9;
                v105 = 16LL;
                v106 = v9 + 1;
                v107 = 4LL;
                v75 = 105 * v12;
                v108 = &v75;
                v109 = 4LL;
                TlgWrite(
                  (TraceLoggingHProvider)&hProvider,
                  &unk_18012C3C1,
                  0LL,
                  0LL,
                  6u,
                  (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
          v9 += 2;
        }
        _m_prefetchw((char *)&SRWLock[6].Ptr + 4);
        Ptr_high = HIDWORD(SRWLock[6].Ptr);
        do
        {
          v14 = Ptr_high;
          Ptr_high = _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6].Ptr + 1, Ptr_high, Ptr_high);
        }
        while ( v14 != Ptr_high );
        if ( (unsigned int)(v26 - Ptr_high) >= 0x10C20 )
        {
          v74 = Ptr_high;
          if ( (unsigned int)std::_Atomic_compare_exchange_strong_4(
                               (char *)&SRWLock[6].Ptr + 4,
                               &v74,
                               (unsigned int)v26,
                               0LL,
                               0) )
          {
            v15 = 0;
            v72 = 0;
            v94 = 7LL;
            v93[2] = 0LL;
            LOWORD(v93[0]) = 0;
            v16 = v79[1];
            v17 = v79[0];
            std::wstring::reserve(v93, 75 * (((char *)v79[1] - (char *)v79[0]) >> 5));
            v18 = -1LL;
            while ( v17 != v16 )
            {
              v19 = 105 * (v26 - (*(_QWORD *)v17[1].Data4 >> 20));
              std::wstring::append(v93, L"[");
              v20 = Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)v17, 1);
              std::wstring::append(v93, v20, 0LL, -1LL);
              LOBYTE(v21) = 1;
              std::wstring::_Tidy(Src, v21, 0LL);
              std::wstring::append(v93, L",");
              v22 = std::to_wstring(v97);
              std::wstring::append(v93, v22, 0LL, -1LL);
              LOBYTE(v23) = 1;
              std::wstring::_Tidy(v97, v23, 0LL);
              std::wstring::append(v93, L",");
              v24 = std::to_wstring(v96, v19);
              std::wstring::append(v93, v24, 0LL, -1LL);
              LOBYTE(v25) = 1;
              std::wstring::_Tidy(v96, v25, 0LL);
              std::wstring::append(v93, L"] ");
              v15 += v17[1].Data1;
              v72 = v15;
              v17 += 2;
              LODWORD(v26) = (_DWORD)v73;
            }
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
              (__int64)v98,
              L"TdhFacade_ProviderStats_1",
              0x400000000000LL,
              0,
              0,
              2,
              *(_QWORD *)&SystemTimeAsFileTime);
            v83 = ((char *)v16 - (char *)v79[0]) >> 5;
            v87[0] = (__int64)L"ProviderCount";
            v87[1] = 13LL;
            v27 = 8;
            JsonBuilder::AddValue((int)v99, (int)&v91, 0, (int)v100, (__int64)v87, 248, 8, &v83);
            v88[0] = (__int64)L"TotalSize";
            v88[1] = 9LL;
            JsonBuilder::AddValue((int)v99, (int)&v90, 0, (int)v100, (__int64)v88, 248, 4, &v72);
            v28 = v93;
            if ( v94 >= 8 )
              v28 = (void **)v93[0];
            v89[0] = (__int64)L"ProviderStats";
            v89[1] = 13LL;
            do
              ++v18;
            while ( *((_WORD *)v28 + v18) );
            JsonBuilder::AddValue((int)v99, (int)&v92, 0, (int)v100, (__int64)v89, 247, 2 * v18, v28);
            Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v98,
              1);
            Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v98);
            LOBYTE(v29) = 1;
            std::wstring::_Tidy(v93, v29, 0LL);
            v3 = v71;
            goto LABEL_28;
          }
        }
      }
      v3 = v71;
    }
    v27 = 8;
LABEL_28:
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)v79);
LABEL_30:
    if ( *((_BYTE *)v3 + 43) != 11 )
    {
      v30 = 0;
      v31 = *((_WORD *)v3 + 42);
      if ( !v31 )
      {
LABEL_34:
        AcquireSRWLockShared(SRWLock + 7);
        v32 = (struct _GUID *)((char *)v3 + 24);
        v73 = (struct _GUID *)((char *)v3 + 24);
        v33 = (char *)SRWLock[18].Ptr;
        v34 = (char *)*((_QWORD *)v33 + 1);
        for ( i = v33; !v34[25]; v32 = v73 )
        {
          if ( memcmp_0(v34 + 28, v32, 0x10uLL) >= 0 )
          {
            i = v34;
            v34 = *(char **)v34;
          }
          else
          {
            v34 = (char *)*((_QWORD *)v34 + 2);
          }
        }
        if ( i == v33 || memcmp_0(v32, i + 28, 0x10uLL) < 0 )
          i = v33;
        ReleaseSRWLockShared(SRWLock + 7);
        if ( i == v33 )
        {
          Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(SRWLock, &v86, v73);
          v51 = Provider;
          if ( Provider >= 0 )
          {
            if ( (*((_BYTE *)v71 + 4) & 0x20) != 0 )
              v27 = 4;
            EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                                 v86,
                                 v78,
                                 (const struct _EVENT_DESCRIPTOR *)((char *)v71 + 40),
                                 v27);
            v53 = EventInformation;
            if ( EventInformation >= 0 )
            {
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x169,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                (const char *)(unsigned int)EventInformation);
              return v53;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x165,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
              (const char *)(unsigned int)Provider);
            return v51;
          }
        }
        else
        {
          _m_prefetchw(&SRWLock[5]);
          v36 = SRWLock[5].Ptr;
          do
          {
            v37 = v36;
            v36 = (PVOID)_InterlockedCompareExchange64(
                           (volatile signed __int64 *)&SRWLock[5],
                           (signed __int64)v36,
                           (signed __int64)v36);
          }
          while ( v37 != v36 );
          ProcAddress = v36;
          if ( v36 == (PVOID)-1LL )
          {
            AcquireSRWLockExclusive(SRWLock + 7);
            if ( LOBYTE(SRWLock[15].Ptr) )
            {
              ProcAddress = SRWLock[14].Ptr;
            }
            else
            {
              v39 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(SRWLock[12].Ptr);
              ProcAddress = GetProcAddress(v39, (LPCSTR)SRWLock[13].Ptr);
              SRWLock[14].Ptr = ProcAddress;
              LOBYTE(SRWLock[15].Ptr) = 1;
            }
            _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
            ReleaseSRWLockExclusive(SRWLock + 7);
          }
          if ( ProcAddress )
          {
            nstd::make_unique<unsigned char [0]>(&v69, 0x400uLL);
            v68[0] = 1024;
            v41 = v71;
            v42 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                    v71,
                    0LL,
                    0LL,
                    v69,
                    v68);
            if ( v42 == 122 )
            {
              v44 = nstd::make_unique<unsigned char [0]>(&v82, v68[0]);
              std::unique_ptr<unsigned char [0]>::operator=((__int64 *)&v69, v44);
              operator delete[](v82);
              v42 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                      v41,
                      0LL,
                      0LL,
                      v69,
                      v68);
            }
            if ( v42 )
            {
              v45 = wil::details::in1diag3::Return_Win32PreRelease(
                      retaddr,
                      (void *)0x155,
                      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                      (const char *)v42);
              operator delete[](v69);
              return v45;
            }
            else
            {
              v46 = v78;
              v47 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v78, v69, v68[0], v43);
              v48 = v47;
              if ( v47 >= 0 )
              {
                v49 = v69;
                v69 = 0LL;
                std::unique_ptr<unsigned char [0]>::reset((void **)v46 + 10, v49);
                operator delete[](v69);
                return 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x158,
                  (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
                  (const char *)(unsigned int)v47);
                operator delete[](v69);
                return v48;
              }
            }
          }
          else
          {
            return 2147943568LL;
          }
        }
      }
      while ( *(_WORD *)(*((_QWORD *)v3 + 11) + 16LL * v30 + 2) != 11 )
      {
        if ( ++v30 >= v31 )
          goto LABEL_34;
      }
    }
    v54 = 1024;
    nstd::make_unique<unsigned char [0]>(&v70, 0x400uLL);
    v66[0] = 0;
    v67[0] = 0;
    v55 = TraceLogging::MetadataReader::TeiFromPayload(v70, 0x400u, v66, v3, v67);
    if ( v55 == 122 )
    {
      v57 = v66[0];
      v58 = nstd::make_unique<unsigned char [0]>(&v85, v66[0]);
      std::unique_ptr<unsigned char [0]>::operator=((__int64 *)&v70, v58);
      operator delete[](v85);
      v54 = v57;
      v55 = TraceLogging::MetadataReader::TeiFromPayload(v70, v57, v66, v71, v67);
      v3 = v71;
    }
    if ( v55 )
    {
      v59 = wil::details::in1diag3::Return_Win32PreRelease(
              retaddr,
              (void *)0x115,
              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
              (const char *)v55);
      operator delete[](v70);
      result = v59;
    }
    else
    {
      v60 = v67[0];
      *((_QWORD *)v3 + 12) += v67[0];
      *((_WORD *)v3 + 43) -= v60;
      v61 = v78;
      v62 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v78, v70, v54, v56);
      v63 = v62;
      if ( v62 >= 0 )
      {
        v64 = v70;
        v70 = 0LL;
        v65 = (struct _TRACE_EVENT_INFO *)*((_QWORD *)v61 + 10);
        if ( v64 != v65 )
        {
          operator delete[](v65);
          *((_QWORD *)v61 + 10) = v64;
          v8 = v70;
        }
        operator delete[](v8);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x122,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\tdhfacade.cpp",
          (const char *)(unsigned int)v62);
        operator delete[](v70);
        result = v63;
      }
    }
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
