/*
 * XREFs of ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001D5B0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x18002E44C (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z @ 0x1800432C0 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K_N@Z.c)
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800435DC (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 *     ?compare_exchange_strong@_Atomic_ulong@std@@QEAA_NAEAKKW4memory_order@2@@Z @ 0x180043768 (-compare_exchange_strong@_Atomic_ulong@std@@QEAA_NAEAKKW4memory_order@2@@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007BF90 (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18007CF34 (-find@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007F66C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18010A724 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_GUID@@@Z @ 0x18010AC64 (-GetProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJPEAPEBVCProvider@234@AEBU_.c)
 *     ?UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z @ 0x18010B158 (-UnloadProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@_K@Z.c)
 *     ??B?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHINSTANCE__@@XZ @ 0x180143698 (--B-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAPEAUHIN.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180143900 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180143B48 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180143BC8 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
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
  unsigned int v8; // esi
  void *v9; // rdi
  unsigned __int16 v10; // bx
  unsigned int v11; // eax
  bool v12; // r9
  unsigned __int16 v13; // cx
  int v14; // eax
  unsigned int v15; // ebx
  void *v16; // rax
  void *v17; // rcx
  __int64 result; // rax
  unsigned __int16 v19; // si
  void **v20; // rax
  void *v21; // rdx
  void *v22; // rcx
  int ProviderStats; // eax
  struct _GUID *v24; // rbx
  struct _GUID *v25; // rax
  unsigned int v26; // edx
  unsigned __int64 v27; // r8
  const GUID *v28; // r9
  const struct _TlgProvider_t *v29; // r8
  struct _GUID *v31; // r14
  __int64 i; // rsi
  __int64 *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  unsigned __int16 v36; // cx
  unsigned __int16 v37; // dx
  PVOID v38; // rbx
  bool v39; // bl
  FARPROC ProcAddress; // rsi
  HMODULE v41; // rax
  unsigned int v42; // eax
  bool v43; // r9
  __int64 v44; // rax
  unsigned int v45; // ebx
  int v46; // eax
  unsigned int v47; // ebx
  struct _TRACE_EVENT_INFO *v48; // rax
  void *v49; // rcx
  int Provider; // eax
  unsigned int v51; // ebx
  unsigned int v52; // r9d
  int EventInformation; // eax
  unsigned int v54; // ebx
  unsigned int v55; // ebx
  unsigned __int16 v56[2]; // [rsp+30h] [rbp-1D8h] BYREF
  unsigned __int16 v57[2]; // [rsp+34h] [rbp-1D4h] BYREF
  int v58; // [rsp+38h] [rbp-1D0h]
  void *Block; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned int v60[2]; // [rsp+48h] [rbp-1C0h] BYREF
  struct _TRACE_EVENT_INFO *v61; // [rsp+50h] [rbp-1B8h] BYREF
  unsigned int Ptr_high; // [rsp+58h] [rbp-1B0h] BYREF
  int Ptr; // [rsp+5Ch] [rbp-1ACh] BYREF
  int v64; // [rsp+60h] [rbp-1A8h] BYREF
  int v65; // [rsp+64h] [rbp-1A4h] BYREF
  Performance::TdhTools::CEventInformation *v66; // [rsp+68h] [rbp-1A0h]
  struct _GUID *v67[2]; // [rsp+70h] [rbp-198h]
  __int64 v68; // [rsp+80h] [rbp-188h]
  PVOID v69; // [rsp+88h] [rbp-180h]
  ULONGLONG UnbiasedTime; // [rsp+90h] [rbp-178h] BYREF
  PSRWLOCK v71; // [rsp+98h] [rbp-170h]
  PSRWLOCK SRWLocka; // [rsp+A0h] [rbp-168h] BYREF
  PSRWLOCK v73; // [rsp+A8h] [rbp-160h] BYREF
  void *v74; // [rsp+B0h] [rbp-158h] BYREF
  Microsoft::Diagnostics::EventMetadata::CProvider *v75; // [rsp+B8h] [rbp-150h] BYREF
  void *v76[2]; // [rsp+C0h] [rbp-148h] BYREF
  char v77[8]; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD v78[4]; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v79[4]; // [rsp+F8h] [rbp-110h] BYREF
  _QWORD v80[4]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v81[5]; // [rsp+138h] [rbp-D0h] BYREF
  char pData[32]; // [rsp+160h] [rbp-A8h] BYREF
  int *v83; // [rsp+180h] [rbp-88h]
  __int64 v84; // [rsp+188h] [rbp-80h]
  struct _GUID *v85; // [rsp+190h] [rbp-78h]
  __int64 v86; // [rsp+198h] [rbp-70h]
  struct _GUID *v87; // [rsp+1A0h] [rbp-68h]
  __int64 v88; // [rsp+1A8h] [rbp-60h]
  int *v89; // [rsp+1B0h] [rbp-58h]
  __int64 v90; // [rsp+1B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v76[1] = (void *)-2LL;
  v66 = a3;
  v6 = SRWLock;
  v71 = SRWLock;
  try
  {
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    v7 = UnbiasedTime >> 20;
    Ptr = (int)v6[6].Ptr;
    v8 = (UnbiasedTime >> 20) - Ptr;
    if ( v8 >= 0x6B4 && (unsigned __int8)std::_Atomic_ulong::compare_exchange_strong(&v6[6], &Ptr, (unsigned int)v7) )
    {
      *(_OWORD *)v67 = 0LL;
      v9 = 0LL;
      v68 = 0LL;
      ProviderStats = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProviderStats(v6);
      v24 = v67[0];
      if ( ProviderStats >= 0 )
      {
        v25 = v67[1];
        if ( v67[0] != v67[1] )
        {
          v26 = 2 * v8;
          v58 = 2 * v8;
          while ( v24 != v25 )
          {
            v27 = *(_QWORD *)v24[1].Data4;
            Ptr_high = v7 - (v27 >> 20);
            if ( Ptr_high > v26 )
            {
              v64 = Microsoft::Diagnostics::EventMetadata::CLookupContext::UnloadProvider(v6, v24, v27);
              v29 = (const struct _TlgProvider_t *)v6[7].Ptr;
              if ( v29
                && *(_DWORD *)v29 > 4u
                && (*((_DWORD *)v29 + 4) & 0x10000) != 0
                && (*((_QWORD *)v29 + 3) & 0x10000LL) == *((_QWORD *)v29 + 3) )
              {
                v83 = &v64;
                v84 = 4LL;
                v85 = v24;
                v86 = 16LL;
                v87 = v24 + 1;
                v88 = 4LL;
                v65 = 105 * Ptr_high;
                v89 = &v65;
                v90 = 4LL;
                TlgWrite(v29, &unk_180173180, (LPCGUID)v29, v28, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              }
              v26 = v58;
            }
            v24 += 2;
            v25 = v67[1];
          }
          Ptr_high = HIDWORD(v6[6].Ptr);
          if ( (unsigned int)v7 - Ptr_high >= 0x10C20
            && (unsigned __int8)std::_Atomic_ulong::compare_exchange_strong(
                                  (char *)&v6[6].Ptr + 4,
                                  &Ptr_high,
                                  (unsigned int)v7) )
          {
            v58 = 0;
            v78[3] = 7LL;
            v78[2] = 0LL;
            LOWORD(v78[0]) = 0;
            v31 = v67[1];
            v24 = v67[0];
            std::wstring::reserve((__int64)v78, 75 * (((char *)v67[1] - (char *)v67[0]) >> 5));
            for ( i = (__int64)v24; (struct _GUID *)i != v31; i += 32LL )
            {
              LODWORD(v69) = 105 * (v7 - (*(_QWORD *)(i + 24) >> 20));
              std::wstring::append((__int64)v78, L"[");
              v33 = Microsoft::Diagnostics::Utils::StringFromGUID(v79, i, 1);
              std::wstring::append(v78, v33, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::wstring::_Tidy(v79, 1, 0LL);
              std::wstring::append((__int64)v78, L",");
              v34 = (_QWORD *)std::to_wstring(v80, *(unsigned int *)(i + 16));
              std::wstring::append(v78, v34, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::wstring::_Tidy(v80, 1, 0LL);
              std::wstring::append((__int64)v78, L",");
              v35 = std::to_wstring(v81);
              std::wstring::append(v78, v35, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              std::wstring::_Tidy(v81, 1, 0LL);
              std::wstring::append((__int64)v78, L"] ");
              v58 += *(_DWORD *)(i + 16);
            }
            std::wstring::_Tidy(v78, 1, 0LL);
            v6 = v71;
          }
          else
          {
            v24 = v67[0];
          }
        }
      }
      if ( v24 )
        std::_Deallocate(v24, (v68 - (__int64)v24) >> 5, 0x20uLL);
    }
    else
    {
      v9 = 0LL;
    }
    if ( *((_BYTE *)a2 + 43) == 11 )
    {
LABEL_5:
      v10 = 1024;
      std::make_unique<unsigned char [0]>(&Block, 1024LL);
      v56[0] = 0;
      v57[0] = 0;
      v11 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(
              (struct _TRACE_EVENT_INFO *)Block,
              0x400u,
              v56,
              a2,
              v57);
      if ( v11 == 122 )
      {
        v19 = v56[0];
        v20 = (void **)std::make_unique<unsigned char [0]>(v76, v56[0]);
        if ( &Block != v20 )
        {
          v21 = *v20;
          *v20 = 0LL;
          v22 = Block;
          Block = v21;
          if ( v22 )
            operator delete(v22);
        }
        if ( v76[0] )
          operator delete(v76[0]);
        v10 = v19;
        v11 = TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(
                (struct _TRACE_EVENT_INFO *)Block,
                v19,
                v56,
                a2,
                v57);
      }
      if ( v11 )
      {
        v55 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x118,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                (const char *)v11);
        if ( Block )
          operator delete(Block);
        return v55;
      }
      else
      {
        v13 = v57[0];
        *((_QWORD *)a2 + 12) += v57[0];
        *((_WORD *)a2 + 43) -= v13;
        v14 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(
                v66,
                (const struct _TRACE_EVENT_INFO *const)Block,
                v10,
                v12);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x125,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)v14);
          if ( Block )
            operator delete(Block);
          return v15;
        }
        else
        {
          v16 = Block;
          Block = 0LL;
          v17 = *a4;
          *a4 = v16;
          if ( v17 )
          {
            operator delete(v17);
            v9 = Block;
          }
          if ( v9 )
            operator delete(v9);
          return 0LL;
        }
      }
    }
    v36 = 0;
    v37 = *((_WORD *)a2 + 42);
    if ( v37 )
    {
      while ( *(_WORD *)(*((_QWORD *)a2 + 11) + 16LL * v36 + 2) != 11 )
      {
        if ( ++v36 >= v37 )
          goto LABEL_47;
      }
      goto LABEL_5;
    }
LABEL_47:
    wil::srwlock::lock_shared(&v6[8], &SRWLocka);
    v69 = v6[19].Ptr;
    v38 = v69;
    v39 = *(_QWORD *)std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::find(
                       &v6[19],
                       v77,
                       (char *)a2 + 24) != (_QWORD)v38;
    if ( SRWLocka )
      ReleaseSRWLockShared(SRWLocka);
    if ( v39 )
    {
      ProcAddress = (FARPROC)v6[5].Ptr;
      if ( ProcAddress == (FARPROC)-1LL )
      {
        wil::srwlock::lock_exclusive(&v6[8], &v73);
        if ( LOBYTE(v6[16].Ptr) )
        {
          ProcAddress = (FARPROC)v6[15].Ptr;
        }
        else
        {
          v41 = (HMODULE)Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::operator HINSTANCE__ *(v6[13].Ptr);
          ProcAddress = GetProcAddress(v41, (LPCSTR)v6[14].Ptr);
          v6[15].Ptr = ProcAddress;
          LOBYTE(v6[16].Ptr) = 1;
        }
        _InterlockedExchange64((volatile __int64 *)&v6[5], (__int64)ProcAddress);
        if ( v73 )
          ReleaseSRWLockExclusive(v73);
      }
      if ( ProcAddress )
      {
        std::make_unique<unsigned char [0]>(&v61, 1024LL);
        v60[0] = 1024;
        v42 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                a2,
                0LL,
                0LL,
                v61,
                v60);
        if ( v42 == 122 )
        {
          v44 = std::make_unique<unsigned char [0]>(&v74, v60[0]);
          std::unique_ptr<unsigned char [0]>::operator=(&v61, v44);
          if ( v74 )
            operator delete(v74);
          v42 = ((__int64 (__fastcall *)(struct _EVENT_RECORD *, _QWORD, _QWORD, struct _TRACE_EVENT_INFO *, unsigned int *))ProcAddress)(
                  a2,
                  0LL,
                  0LL,
                  v61,
                  v60);
        }
        if ( v42 )
        {
          v45 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x158,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
                  (const char *)v42);
          if ( v61 )
            operator delete(v61);
          result = v45;
        }
        else
        {
          v46 = Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO(v66, v61, v60[0], v43);
          v47 = v46;
          if ( v46 >= 0 )
          {
            v48 = v61;
            v61 = 0LL;
            v49 = *a4;
            *a4 = v48;
            if ( v49 )
            {
              operator delete(v49);
              v9 = v61;
            }
            if ( v9 )
              operator delete(v9);
            result = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15B,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
              (const char *)(unsigned int)v46);
            if ( v61 )
              operator delete(v61);
            result = v47;
          }
        }
      }
      else
      {
        result = 2147943568LL;
      }
    }
    else
    {
      Provider = Microsoft::Diagnostics::EventMetadata::CLookupContext::GetProvider(
                   v6,
                   &v75,
                   (const struct _GUID *)((char *)a2 + 24));
      v51 = Provider;
      if ( Provider >= 0 )
      {
        v52 = 8;
        if ( (*((_BYTE *)a2 + 4) & 0x20) != 0 )
          v52 = 4;
        EventInformation = Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation(
                             v75,
                             v66,
                             (const struct _EVENT_DESCRIPTOR *)((char *)a2 + 40),
                             v52);
        v54 = EventInformation;
        if ( EventInformation >= 0 )
        {
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
            (const char *)(unsigned int)EventInformation);
          result = v54;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x168,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
          (const char *)(unsigned int)Provider);
        result = v51;
      }
    }
  }
  catch ( std::bad_alloc )
  {
    return 2147942414LL;
  }
  return result;
}
