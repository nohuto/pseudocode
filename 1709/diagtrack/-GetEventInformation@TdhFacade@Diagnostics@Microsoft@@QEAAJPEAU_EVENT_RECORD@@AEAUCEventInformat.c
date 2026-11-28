/*
 * XREFs of ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEAW4EtwDecodingFailureSite@23@@Z @ 0x1801AE08C
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180033DD4 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180063C74 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800719DC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800E4CD0 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEBA.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180124044 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180155900 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x180155CA4 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180155E68 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x180156244 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1801ADC4C (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1801ADDEC (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1801AEF68 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::TdhFacade::GetEventInformation(
        PSRWLOCK SRWLock,
        struct _EVENT_RECORD *a2,
        Performance::TdhTools::CEventInformation *a3,
        void **a4,
        _DWORD *a5)
{
  ULONGLONG v7; // r12
  signed __int32 Ptr; // eax
  unsigned int v9; // edi
  int ProviderStats; // eax
  const GUID *v11; // r9
  struct _GUID *v12; // rbx
  unsigned int v13; // ecx
  unsigned int v14; // edi
  const struct _TlgProvider_t *v15; // rcx
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  signed __int32 Ptr_high; // eax
  __int64 i; // rdi
  const void **v20; // rax
  const void *v21; // rdx
  _WORD *v22; // rax
  _QWORD *v23; // rdx
  _WORD *v24; // rax
  _QWORD *v25; // rdx
  const struct _EVENT_RECORD *v26; // rdx
  __int64 result; // rax
  unsigned __int16 v28; // bx
  unsigned int v29; // eax
  unsigned __int16 v30; // di
  void **v31; // rax
  unsigned int v32; // ebx
  unsigned __int16 v33; // cx
  int v34; // eax
  unsigned int v35; // ebx
  struct _TRACE_EVENT_INFO *v36; // rax
  struct _TRACE_EVENT_INFO *v37; // rcx
  void *v38; // rdx
  __int64 v39; // rbx
  bool v40; // bl
  PVOID ProcAddress; // rdi
  HMODULE v42; // rax
  unsigned int v43; // eax
  void **v44; // rax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  struct _TRACE_EVENT_INFO *v48; // rax
  struct _TRACE_EVENT_INFO *v49; // rcx
  void *v50; // rdx
  int Provider; // eax
  unsigned int v52; // ebx
  __int16 v53; // ax
  signed int EventInformation; // eax
  unsigned int v55; // ebx
  unsigned __int16 v56[2]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v57[2]; // [rsp+34h] [rbp-224h] BYREF
  int v58; // [rsp+38h] [rbp-220h]
  int v59; // [rsp+3Ch] [rbp-21Ch]
  unsigned int v60[2]; // [rsp+40h] [rbp-218h] BYREF
  struct _TRACE_EVENT_INFO *v61; // [rsp+48h] [rbp-210h] BYREF
  struct _TRACE_EVENT_INFO *v62; // [rsp+50h] [rbp-208h] BYREF
  unsigned int v63; // [rsp+58h] [rbp-200h]
  struct _GUID *v64; // [rsp+60h] [rbp-1F8h] BYREF
  __int128 v65; // [rsp+68h] [rbp-1F0h]
  int v66; // [rsp+78h] [rbp-1E0h] BYREF
  int v67; // [rsp+7Ch] [rbp-1DCh] BYREF
  Performance::TdhTools::CEventInformation *v68; // [rsp+80h] [rbp-1D8h]
  void **v69; // [rsp+88h] [rbp-1D0h]
  ULONGLONG UnbiasedTime; // [rsp+90h] [rbp-1C8h] BYREF
  void *Block; // [rsp+98h] [rbp-1C0h] BYREF
  void *v72; // [rsp+A0h] [rbp-1B8h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v73; // [rsp+A8h] [rbp-1B0h] BYREF
  _DWORD *v74; // [rsp+B0h] [rbp-1A8h]
  __int64 v75; // [rsp+B8h] [rbp-1A0h]
  PVOID v76; // [rsp+C0h] [rbp-198h]
  __int64 v77; // [rsp+C8h] [rbp-190h] BYREF
  char *Src[2]; // [rsp+D0h] [rbp-188h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-178h]
  _QWORD v80[4]; // [rsp+F0h] [rbp-168h] BYREF
  _QWORD v81[4]; // [rsp+110h] [rbp-148h] BYREF
  _QWORD v82[4]; // [rsp+130h] [rbp-128h] BYREF
  char pData[32]; // [rsp+150h] [rbp-108h] BYREF
  int *v84; // [rsp+170h] [rbp-E8h]
  __int64 v85; // [rsp+178h] [rbp-E0h]
  struct _GUID *v86; // [rsp+180h] [rbp-D8h]
  __int64 v87; // [rsp+188h] [rbp-D0h]
  struct _GUID *v88; // [rsp+190h] [rbp-C8h]
  __int64 v89; // [rsp+198h] [rbp-C0h]
  int *v90; // [rsp+1A0h] [rbp-B8h]
  __int64 v91; // [rsp+1A8h] [rbp-B0h]
  _WORD v92[24]; // [rsp+1DAh] [rbp-7Eh] BYREF
  _WORD v93[3]; // [rsp+20Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v75 = -2LL;
  v69 = a4;
  v68 = a3;
  v74 = a5;
  v59 = 0;
  if ( a5 )
    *a5 = 0;
  try
  {
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v7 = UnbiasedTime >> 20;
    Ptr = (signed __int32)SRWLock[6].Ptr;
    v9 = (UnbiasedTime >> 20) - Ptr;
    if ( v9 >= 0x6B4 && Ptr == _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6], v7, Ptr) )
    {
      v64 = 0LL;
      v65 = 0LL;
      ProviderStats = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(SRWLock, &v64);
      LODWORD(v11) = 0;
      v12 = v64;
      if ( ProviderStats >= 0 && v64 != (struct _GUID *)v65 )
      {
        v13 = 2 * v9;
        v58 = 2 * v9;
        while ( v12 != (struct _GUID *)v65 )
        {
          v14 = v7 - (*(_QWORD *)v12[1].Data4 >> 20);
          if ( v14 > v13 )
          {
            v66 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(
                    SRWLock,
                    v12,
                    *(_QWORD *)v12[1].Data4);
            v15 = (const struct _TlgProvider_t *)SRWLock[7].Ptr;
            LODWORD(v11) = 0;
            if ( v15 && *(_DWORD *)v15 > 4u )
            {
              if ( TlgKeywordOn(v15, 3uLL) )
              {
                v84 = &v66;
                v85 = 4LL;
                v86 = v12;
                v87 = 16LL;
                v88 = v12 + 1;
                v89 = 4LL;
                v67 = 105 * v14;
                v90 = &v67;
                v91 = 4LL;
                TlgWrite(v16, &unk_1801EC7B0, v17, v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
                LODWORD(v11) = 0;
              }
            }
            v13 = v58;
          }
          v12 += 2;
        }
        Ptr_high = HIDWORD(SRWLock[6].Ptr);
        if ( (unsigned int)(v7 - Ptr_high) >= 0x10C20
          && Ptr_high == _InterlockedCompareExchange((volatile signed __int32 *)&SRWLock[6].Ptr + 1, v7, Ptr_high) )
        {
          v58 = (int)v11;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(Src[0]) = (_WORD)v11;
          v12 = v64;
          std::wstring::reserve(Src, 75 * ((__int64)(v65 - (_QWORD)v64) >> 5));
          for ( i = (__int64)v12; i != (_QWORD)v65; i += 32LL )
          {
            v63 = 105 * (v7 - (*(_QWORD *)(i + 24) >> 20));
            std::wstring::append((const void **)Src, L"[", 1uLL);
            v20 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v82, i, 1u);
            v21 = v20;
            if ( (unsigned __int64)v20[3] >= 8 )
              v21 = *v20;
            std::wstring::append((const void **)Src, v21, (unsigned __int64)v20[2]);
            std::wstring::_Tidy_deallocate((__int64)v82);
            std::wstring::append((const void **)Src, L",", 1uLL);
            v22 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v92, *(_DWORD *)(i + 16));
            std::wstring::wstring((__int64)v80, v22, v92);
            v59 |= 3u;
            v23 = v80;
            if ( v80[3] >= 8uLL )
              v23 = (_QWORD *)v80[0];
            std::wstring::append((const void **)Src, v23, v80[2]);
            std::wstring::_Tidy_deallocate((__int64)v80);
            std::wstring::append((const void **)Src, L",", 1uLL);
            v24 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v93, v63);
            std::wstring::wstring((__int64)v81, v24, v93);
            v59 |= 0xCu;
            v25 = v81;
            if ( v81[3] >= 8uLL )
              v25 = (_QWORD *)v81[0];
            std::wstring::append((const void **)Src, v25, v81[2]);
            std::wstring::_Tidy_deallocate((__int64)v81);
            std::wstring::append((const void **)Src, L"] ", 2uLL);
            v58 += *(_DWORD *)(i + 16);
          }
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        else
        {
          v12 = v64;
        }
      }
      if ( v12 )
        std::_Deallocate((char *)v12, (__int64)(*((_QWORD *)&v65 + 1) - (_QWORD)v12) >> 5, 0x20uLL);
    }
    if ( InlineIsEqualGUID((const struct _GUID *)((char *)a2 + 24), &EventTraceGuid) && *((_BYTE *)a2 + 45) == 67 )
    {
      if ( a5 )
        *a5 = 1;
      result = 2147500036LL;
    }
    else if ( (unsigned int)TraceLogging::IsTraceLoggingEvent(a2, v26) )
    {
      v28 = 1024;
      std::make_unique<unsigned char [0],void>(&v61, 0x400uLL);
      v56[0] = 0;
      v57[0] = 0;
      v29 = TraceLogging::MetadataReader::TeiFromPayload(v61, 0x400u, v56, a2, v57);
      if ( v29 == 122 )
      {
        v30 = v56[0];
        v31 = (void **)std::make_unique<unsigned char [0],void>(&Block, v56[0]);
        std::unique_ptr<unsigned char [0]>::operator=((void **)&v61, v31);
        if ( Block )
          operator delete(Block);
        v28 = v30;
        v29 = TraceLogging::MetadataReader::TeiFromPayload(v61, v30, v56, a2, v57);
      }
      if ( a5 )
        *a5 = 2;
      if ( v29 )
      {
        v32 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x128,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v29);
        if ( v61 )
          operator delete(v61);
        result = v32;
      }
      else
      {
        v33 = v57[0];
        *((_QWORD *)a2 + 12) += v57[0];
        *((_WORD *)a2 + 43) -= v33;
        if ( a5 )
          *a5 = 3;
        v34 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v68, v61, v28);
        v35 = v34;
        if ( v34 >= 0 )
        {
          v36 = v61;
          v37 = 0LL;
          v61 = 0LL;
          v38 = *v69;
          *v69 = v36;
          if ( v38 )
          {
            operator delete(v38);
            v37 = v61;
          }
          if ( v37 )
            operator delete(v37);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x136,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v34);
          if ( v61 )
            operator delete(v61);
          result = v35;
        }
      }
    }
    else
    {
      AcquireSRWLockShared(SRWLock + 16);
      v76 = SRWLock[27].Ptr;
      v39 = (__int64)v76;
      v40 = *std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(
               (__int64 *)&SRWLock[27],
               &v77,
               (char *)a2 + 24) == v39;
      if ( SRWLock != (PSRWLOCK)-128LL )
        ReleaseSRWLockShared(SRWLock + 16);
      if ( v40 )
      {
        if ( a5 )
          *a5 = 7;
        Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                     SRWLock,
                     &v73,
                     (struct _GUID *)((char *)a2 + 24));
        v52 = Provider;
        if ( Provider >= 0 )
        {
          v53 = *((_WORD *)a2 + 2) & 0x20;
          if ( a5 )
            *a5 = 8;
          EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                               (PublisherManifestResource **)v73,
                               v68,
                               (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                               v53 != 0 ? 4 : 8);
          v55 = EventInformation;
          if ( EventInformation >= 0 )
          {
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x17E,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)EventInformation);
            result = v55;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x179,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)Provider);
          result = v52;
        }
      }
      else
      {
        ProcAddress = SRWLock[5].Ptr;
        if ( ProcAddress == (PVOID)-1LL )
        {
          AcquireSRWLockExclusive(SRWLock + 16);
          if ( LOBYTE(SRWLock[24].Ptr) )
          {
            ProcAddress = SRWLock[23].Ptr;
          }
          else
          {
            v42 = Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *((HMODULE *)SRWLock[21].Ptr);
            ProcAddress = GetProcAddress(v42, (LPCSTR)SRWLock[22].Ptr);
            SRWLock[23].Ptr = ProcAddress;
            LOBYTE(SRWLock[24].Ptr) = 1;
          }
          _InterlockedExchange64((volatile __int64 *)&SRWLock[5], (__int64)ProcAddress);
          if ( SRWLock != (PSRWLOCK)-128LL )
            ReleaseSRWLockExclusive(SRWLock + 16);
        }
        if ( ProcAddress )
        {
          std::make_unique<unsigned char [0],void>(&v62, 0x400uLL);
          v60[0] = 1024;
          v43 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v62,
                  v60);
          if ( v43 == 122 )
          {
            v44 = (void **)std::make_unique<unsigned char [0],void>(&v72, v60[0]);
            std::unique_ptr<unsigned char [0]>::operator=((void **)&v62, v44);
            if ( v72 )
              operator delete(v72);
            v43 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                    a2,
                    0LL,
                    0LL,
                    v62,
                    v60);
          }
          if ( a5 )
            *a5 = 5;
          if ( v43 )
          {
            v45 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x168,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                    (const char *)v43);
            if ( v62 )
              operator delete(v62);
            result = v45;
          }
          else
          {
            if ( a5 )
              *a5 = 6;
            v46 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v68, v62, v60[0]);
            v47 = v46;
            if ( v46 >= 0 )
            {
              v48 = v62;
              v49 = 0LL;
              v62 = 0LL;
              v50 = *v69;
              *v69 = v48;
              if ( v50 )
              {
                operator delete(v50);
                v49 = v62;
              }
              if ( v49 )
                operator delete(v49);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x16C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)(unsigned int)v46);
              if ( v62 )
                operator delete(v62);
              result = v47;
            }
          }
        }
        else
        {
          if ( a5 )
            *a5 = 4;
          result = 2147943568LL;
        }
      }
    }
  }
  catch ( std::bad_alloc )
  {
    if ( v74 )
      *v74 = 9;
    return 2147942414LL;
  }
  return result;
}
