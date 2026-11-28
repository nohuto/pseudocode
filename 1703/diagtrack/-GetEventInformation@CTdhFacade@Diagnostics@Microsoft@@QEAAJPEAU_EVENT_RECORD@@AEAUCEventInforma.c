/*
 * XREFs of ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180051870
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800470FC (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180051DC0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x180052E80 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180053398 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x1800534A0 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180053520 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180054DB8 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@@@std@@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060704 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180060724 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180074F44 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18019A110 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CTdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        Performance::TdhTools::CEventInformation *a3,
        void **a4)
{
  PSRWLOCK v6; // r14
  ULONGLONG v7; // r12
  signed __int32 Ptr; // eax
  unsigned int v9; // esi
  void *v10; // rdi
  unsigned int v11; // esi
  unsigned __int16 v12; // bx
  unsigned int v13; // eax
  bool v14; // r9
  unsigned __int16 v15; // cx
  int v16; // eax
  unsigned int v17; // ebx
  void *v18; // rax
  void *v19; // rcx
  __int64 result; // rax
  unsigned __int16 v21; // si
  void **v22; // rax
  void *v23; // rdx
  void *v24; // rcx
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // dx
  PVOID v27; // rbx
  bool v28; // bl
  int Provider; // eax
  unsigned int v30; // ebx
  int EventInformation; // eax
  unsigned int v32; // ebx
  struct _GUID *v33; // rbx
  struct _GUID *v34; // rax
  unsigned int v35; // edx
  unsigned __int64 v36; // r8
  const struct _TlgProvider_t *v37; // rcx
  signed __int32 Ptr_high; // eax
  const struct _TlgProvider_t *v39; // rcx
  const GUID *v40; // r8
  const GUID *v41; // r9
  struct _GUID *v42; // r14
  __int64 i; // rsi
  _QWORD *v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  FARPROC ProcAddress; // rsi
  HMODULE v48; // rax
  unsigned int v49; // eax
  bool v50; // r9
  __int64 v51; // rax
  unsigned int v52; // ebx
  int v53; // eax
  unsigned int v54; // ebx
  struct _TRACE_EVENT_INFO *v55; // rax
  void *v56; // rcx
  unsigned int v57; // ebx
  int cData; // [rsp+20h] [rbp-1E8h]
  unsigned int cDataa; // [rsp+20h] [rbp-1E8h]
  unsigned __int16 v60[2]; // [rsp+30h] [rbp-1D8h] BYREF
  unsigned __int16 v61[2]; // [rsp+34h] [rbp-1D4h] BYREF
  int v62; // [rsp+38h] [rbp-1D0h]
  unsigned int v63; // [rsp+3Ch] [rbp-1CCh]
  void *Block; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned int v65[2]; // [rsp+48h] [rbp-1C0h] BYREF
  struct _TRACE_EVENT_INFO *v66; // [rsp+50h] [rbp-1B8h] BYREF
  int v67; // [rsp+58h] [rbp-1B0h] BYREF
  int v68; // [rsp+5Ch] [rbp-1ACh] BYREF
  Performance::TdhTools::CEventInformation *v69; // [rsp+60h] [rbp-1A8h]
  struct _GUID *v70[2]; // [rsp+68h] [rbp-1A0h]
  __int64 v71; // [rsp+78h] [rbp-190h]
  ULONGLONG UnbiasedTime; // [rsp+80h] [rbp-188h] BYREF
  PSRWLOCK v73; // [rsp+88h] [rbp-180h]
  PSRWLOCK SRWLocka; // [rsp+90h] [rbp-178h] BYREF
  PSRWLOCK v75; // [rsp+98h] [rbp-170h] BYREF
  void *v76; // [rsp+A0h] [rbp-168h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v77; // [rsp+A8h] [rbp-160h] BYREF
  void *v78[2]; // [rsp+B0h] [rbp-158h] BYREF
  PVOID v79; // [rsp+C0h] [rbp-148h]
  char v80[8]; // [rsp+C8h] [rbp-140h] BYREF
  const void *Src[4]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v82[4]; // [rsp+F0h] [rbp-118h] BYREF
  _BYTE v83[32]; // [rsp+110h] [rbp-F8h] BYREF
  _BYTE v84[32]; // [rsp+130h] [rbp-D8h] BYREF
  char pData[32]; // [rsp+150h] [rbp-B8h] BYREF
  int *v86; // [rsp+170h] [rbp-98h]
  __int64 v87; // [rsp+178h] [rbp-90h]
  struct _GUID *v88; // [rsp+180h] [rbp-88h]
  __int64 v89; // [rsp+188h] [rbp-80h]
  struct _GUID *v90; // [rsp+190h] [rbp-78h]
  __int64 v91; // [rsp+198h] [rbp-70h]
  int *v92; // [rsp+1A0h] [rbp-68h]
  __int64 v93; // [rsp+1A8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v78[1] = (void *)-2LL;
  v69 = a3;
  v6 = SRWLock;
  v73 = SRWLock;
  try
  {
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v7 = UnbiasedTime >> 20;
    Ptr = (signed __int32)v6[6].Ptr;
    v9 = (UnbiasedTime >> 20) - Ptr;
    if ( v9 < 0x6B4 || Ptr != _InterlockedCompareExchange((volatile signed __int32 *)&v6[6], v7, Ptr) )
    {
      v10 = 0LL;
      v11 = 4;
LABEL_4:
      if ( *((_BYTE *)a2 + 43) == 11 )
      {
LABEL_5:
        v12 = 1024;
        std::make_unique<unsigned char [0]>(&Block, 1024LL);
        v60[0] = 0;
        v61[0] = 0;
        v13 = TraceLogging::MetadataReader::TeiFromPayload((struct _TRACE_EVENT_INFO *)Block, 0x400u, v60, a2, v61);
        if ( v13 == 122 )
        {
          v21 = v60[0];
          v22 = (void **)std::make_unique<unsigned char [0]>(v78, v60[0]);
          if ( &Block != v22 )
          {
            v23 = *v22;
            *v22 = 0LL;
            v24 = Block;
            Block = v23;
            if ( v24 )
              operator delete(v24);
          }
          if ( v78[0] )
            operator delete(v78[0]);
          v12 = v21;
          v13 = TraceLogging::MetadataReader::TeiFromPayload((struct _TRACE_EVENT_INFO *)Block, v21, v60, a2, v61);
        }
        if ( v13 )
        {
          v57 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x116,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                  (const char *)v13,
                  cDataa);
          if ( Block )
            operator delete(Block);
          return v57;
        }
        else
        {
          v15 = v61[0];
          *((_QWORD *)a2 + 12) += v61[0];
          *((_WORD *)a2 + 43) -= v15;
          v16 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
                  v69,
                  (const struct _TRACE_EVENT_INFO *const)Block,
                  v12,
                  v14);
          v17 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x123,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)v16,
              cDataa);
            if ( Block )
              operator delete(Block);
            return v17;
          }
          else
          {
            v18 = Block;
            Block = 0LL;
            v19 = *a4;
            *a4 = v18;
            if ( v19 )
            {
              operator delete(v19);
              v10 = Block;
            }
            if ( v10 )
              operator delete(v10);
            return 0LL;
          }
        }
      }
      v25 = 0;
      v26 = *((_WORD *)a2 + 42);
      if ( v26 )
      {
        while ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * v25 + 2) != 11 )
        {
          if ( ++v25 >= v26 )
            goto LABEL_22;
        }
        goto LABEL_5;
      }
LABEL_22:
      wil::srwlock::lock_shared(&v6[8], &SRWLocka);
      v79 = v6[19].Ptr;
      v27 = v79;
      v28 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::find(
                         &v6[19],
                         v80,
                         (char *)a2 + 24) != (_QWORD)v27;
      if ( SRWLocka )
        ReleaseSRWLockShared(SRWLocka);
      if ( v28 )
      {
        ProcAddress = (FARPROC)v6[5].Ptr;
        if ( ProcAddress == (FARPROC)-1LL )
        {
          wil::srwlock::lock_exclusive(&v6[8], &v75);
          if ( LOBYTE(v6[16].Ptr) )
          {
            ProcAddress = (FARPROC)v6[15].Ptr;
          }
          else
          {
            v48 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(v6[13].Ptr);
            ProcAddress = GetProcAddress(v48, (LPCSTR)v6[14].Ptr);
            v6[15].Ptr = ProcAddress;
            LOBYTE(v6[16].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&v6[5], (__int64)ProcAddress);
          if ( v75 )
            ReleaseSRWLockExclusive(v75);
        }
        if ( ProcAddress )
        {
          std::make_unique<unsigned char [0]>(&v66, 1024LL);
          v65[0] = 1024;
          v49 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v66);
          if ( v49 == 122 )
          {
            v51 = std::make_unique<unsigned char [0]>(&v76, v65[0]);
            std::unique_ptr<unsigned char [0]>::operator=(&v66, v51);
            if ( v76 )
              operator delete(v76);
            v49 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v66);
          }
          if ( v49 )
          {
            v52 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x153,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v49,
                    (unsigned int)v65);
            if ( v66 )
              operator delete(v66);
            return v52;
          }
          else
          {
            v53 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v69, v66, v65[0], v50);
            v54 = v53;
            if ( v53 >= 0 )
            {
              v55 = v66;
              v66 = 0LL;
              v56 = *a4;
              *a4 = v55;
              if ( v56 )
              {
                operator delete(v56);
                v10 = v66;
              }
              if ( v10 )
                operator delete(v10);
              return 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x156,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v53,
                (int)v65);
              if ( v66 )
                operator delete(v66);
              return v54;
            }
          }
        }
        else
        {
          return 2147943568LL;
        }
      }
      else
      {
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     v6,
                     &v77,
                     (const struct _GUID *)((char *)a2 + 24));
        v30 = Provider;
        if ( Provider < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x161,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider,
            cData);
          return v30;
        }
        else
        {
          if ( (*((_BYTE *)a2 + 4) & 0x20) == 0 )
            v11 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               v77,
                               v69,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v11);
          v32 = EventInformation;
          if ( EventInformation < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x165,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation,
              cData);
            return v32;
          }
          else
          {
            return 0LL;
          }
        }
      }
    }
    *(_OWORD *)v70 = 0LL;
    v10 = 0LL;
    v71 = 0LL;
    v33 = 0LL;
    if ( (int)Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(v6) >= 0 )
    {
      v34 = v70[1];
      if ( v70[0] != v70[1] )
      {
        v35 = 2 * v9;
        v62 = 2 * v9;
        v11 = 4;
        while ( v33 != v34 )
        {
          v36 = *(_QWORD *)v33[1].Data4;
          v63 = v7 - (v36 >> 20);
          if ( v63 > v35 )
          {
            v67 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(v6, v33, v36);
            v37 = (const struct _TlgProvider_t *)v6[7].Ptr;
            if ( v37 && *(_DWORD *)v37 > 4u && TlgKeywordOn(v37, 0x10000uLL) )
            {
              v86 = &v67;
              v87 = 4LL;
              v88 = v33;
              v89 = 16LL;
              v90 = v33 + 1;
              v91 = 4LL;
              v68 = 105 * v63;
              v92 = &v68;
              v93 = 4LL;
              TlgWrite(v39, &unk_1801D3ECD, v40, v41, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v35 = v62;
          }
          v33 += 2;
          v34 = v70[1];
        }
        Ptr_high = HIDWORD(v6[6].Ptr);
        if ( (unsigned int)(v7 - Ptr_high) < 0x10C20
          || Ptr_high != _InterlockedCompareExchange((volatile signed __int32 *)&v6[6].Ptr + 1, v7, Ptr_high) )
        {
          v33 = v70[0];
          goto LABEL_42;
        }
        v62 = 0;
        Src[2] = 0LL;
        Src[3] = (const void *)7;
        LOWORD(Src[0]) = 0;
        v42 = v70[1];
        v33 = v70[0];
        std::wstring::reserve((__int64)Src, 75 * (((char *)v70[1] - (char *)v70[0]) >> 5));
        for ( i = (__int64)v33; (struct _GUID *)i != v42; i += 32LL )
        {
          v63 = 105 * (v7 - (*(_QWORD *)(i + 24) >> 20));
          std::wstring::append((char *)Src, (char *)L"[", 1uLL);
          v44 = Microsoft::Diagnostics::Utils::String::StringFromGUID(v82, i, 1);
          std::wstring::append(Src, v44, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::_Tidy_deallocate_only((__int64)v82);
          std::wstring::append((char *)Src, (char *)L",", 1uLL);
          v45 = (_QWORD *)std::to_wstring((__int64)v83);
          std::wstring::append(Src, v45, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::_Tidy_deallocate_only((__int64)v83);
          std::wstring::append((char *)Src, (char *)L",", 1uLL);
          v46 = (_QWORD *)std::to_wstring((__int64)v84);
          std::wstring::append(Src, v46, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          std::wstring::_Tidy_deallocate_only((__int64)v84);
          std::wstring::append((char *)Src, (char *)L"] ", 2uLL);
          v62 += *(_DWORD *)(i + 16);
        }
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        v6 = v73;
      }
    }
    v11 = 4;
LABEL_42:
    if ( v33 )
      std::_Deallocate(v33, (v71 - (__int64)v33) >> 5, 0x20uLL);
    goto LABEL_4;
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
