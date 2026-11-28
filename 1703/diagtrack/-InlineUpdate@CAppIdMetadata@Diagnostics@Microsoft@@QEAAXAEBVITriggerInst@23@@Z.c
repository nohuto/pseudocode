/*
 * XREFs of ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801057F4
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180011CB4 (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_t.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180011E4C (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180011E80 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180011F80 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180013364 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800143C0 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180032C24 (-MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180032D2C (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180076C78 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800CAB14 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800DDE30 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18016B370 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::CAppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  _QWORD *FullyQualifiedName; // rcx
  __int64 *v10; // rdx
  __int64 v11; // rdx
  char v12; // si
  int v13; // eax
  __int32 v14; // r12d
  unsigned int v15; // ecx
  __int64 v16; // rbx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  JsonValue *v21; // rdx
  char v22; // al
  __int64 v23; // rax
  unsigned int v24; // ecx
  JsonValue *v25; // rdx
  char v26; // al
  unsigned int v27; // ecx
  JsonValue *v28; // rdx
  char v29; // al
  void **v30; // rbx
  unsigned int v31; // ecx
  JsonValue *v32; // rdx
  char v33; // al
  void **v34; // rbx
  unsigned int v35; // ecx
  JsonValue *v36; // rdx
  void **v37; // rbx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  __int64 *CacheEntry; // rax
  _QWORD *v41; // rbx
  _QWORD *v42; // rcx
  __int64 *v43; // rdx
  __int64 v44; // rdx
  int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // ecx
  int v48; // eax
  int v49[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v50; // [rsp+30h] [rbp-D8h]
  __m128i v51; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v53[4]; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v54; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v55; // [rsp+70h] [rbp-98h]
  __int64 v56; // [rsp+78h] [rbp-90h]
  _QWORD v57[5]; // [rsp+80h] [rbp-88h] BYREF
  __int32 v58; // [rsp+A8h] [rbp-60h] BYREF
  __int32 v59; // [rsp+ACh] [rbp-5Ch]
  __int64 v60; // [rsp+B0h] [rbp-58h]
  __int64 v61; // [rsp+B8h] [rbp-50h]
  __int64 v62; // [rsp+C0h] [rbp-48h]
  __int128 v63; // [rsp+C8h] [rbp-40h] BYREF
  int v64; // [rsp+D8h] [rbp-30h]
  void *v65[5]; // [rsp+E0h] [rbp-28h] BYREF
  char v66; // [rsp+108h] [rbp+0h]
  void *v67[4]; // [rsp+118h] [rbp+10h] BYREF
  void *v68[4]; // [rsp+138h] [rbp+30h] BYREF
  void *v69[4]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v70; // [rsp+178h] [rbp+70h]
  _QWORD v71[4]; // [rsp+188h] [rbp+80h] BYREF
  void *Src[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v56 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v54,
    (Microsoft::Diagnostics::CAppIdMetadata *)((char *)this + 368));
  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 176LL))(a2);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    *(_QWORD *)&v52 = L"data";
    *((_QWORD *)&v52 + 1) = 4LL;
    v51.m128i_i64[0] = (__int64)a2 + 8;
    v51.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v53, (__int64)&v51, &v52);
    if ( !v53[2] )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        270LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 160LL))(a2);
    v7 = *v6 - *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v6 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v7 = v6[1] - *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( !v7 )
    {
      v8 = (_QWORD *)((char *)this + 64);
      FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
      if ( *((_QWORD *)this + 11) >= 8uLL )
        v8 = (_QWORD *)*v8;
      v10 = FullyQualifiedName + 2;
      if ( FullyQualifiedName[3] >= 8uLL )
        FullyQualifiedName = (_QWORD *)*FullyQualifiedName;
      v11 = *v10;
      v12 = 1;
      if ( v11 != *((_QWORD *)this + 10) )
        goto LABEL_134;
      if ( v11 )
      {
        while ( *(_WORD *)FullyQualifiedName == *(_WORD *)v8 )
        {
          FullyQualifiedName = (_QWORD *)((char *)FullyQualifiedName + 2);
          v8 = (_QWORD *)((char *)v8 + 2);
          if ( !--v11 )
            goto LABEL_19;
        }
        v13 = *(_WORD *)FullyQualifiedName < *(_WORD *)v8 ? -1 : 1;
      }
      else
      {
LABEL_19:
        v13 = 0;
      }
      if ( v13 )
      {
LABEL_134:
        v41 = (_QWORD *)((char *)this + 96);
        v42 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v41 = (_QWORD *)*v41;
        v43 = v42 + 2;
        if ( v42[3] >= 8uLL )
          v42 = (_QWORD *)*v42;
        v44 = *v43;
        if ( v44 == *((_QWORD *)this + 14) )
        {
          if ( v44 )
          {
            while ( *(_WORD *)v42 == *(_WORD *)v41 )
            {
              v42 = (_QWORD *)((char *)v42 + 2);
              v41 = (_QWORD *)((char *)v41 + 2);
              if ( !--v44 )
                goto LABEL_144;
            }
            v45 = *(_WORD *)v42 < *(_WORD *)v41 ? -1 : 1;
          }
          else
          {
LABEL_144:
            v45 = 0;
          }
          if ( !v45 )
          {
            *(_QWORD *)&v49[2] = L"AppStateChange";
            v50 = 14LL;
            JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v51, (__int64)v53, (__int128 *)&v49[2]);
            if ( !v51.m128i_i32[2] )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                377LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v51.m128i_i64[0] + 4LL * v51.m128i_u32[2],
                                     &v51) )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                378LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( v51.m128i_i32[0] == 3 )
            {
              LODWORD(v52) = 0;
              *((_QWORD *)&v52 + 1) = 0LL;
              *(_QWORD *)&v49[2] = L"InstanceId";
              v50 = 10LL;
              v51 = *(__m128i *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
              v46 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
              if ( !v46 )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  386LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                       *(_QWORD *)v51.m128i_i64[0] + 4LL * v46,
                                       &v51) )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  387LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              LODWORD(v52) = v51.m128i_i32[0];
              *(_QWORD *)&v49[2] = L"ProcessStartKey";
              v50 = 15LL;
              v51 = *(__m128i *)JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
              v47 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
              if ( !v47 )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  392LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                       *(_QWORD *)v51.m128i_i64[0] + 4LL * v47,
                                       &v51) )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  393LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              *((_QWORD *)&v52 + 1) = v51.m128i_i64[0];
              Microsoft::Diagnostics::CAppIdMetadata::FindProcess((__int64)this, (__int64)&v51, (__int64)&v52);
              if ( v51.m128i_i64[0] != *((_QWORD *)this + 35) && !*(_BYTE *)(v51.m128i_i64[0] + 120) )
                Microsoft::Diagnostics::CAppIdMetadata::MarkProcessEnded((__int64)this, v51.m128i_i64[0]);
            }
          }
        }
      }
      else
      {
        LODWORD(v52) = 0;
        *((_QWORD *)&v52 + 1) = 0LL;
        *(_QWORD *)&v49[2] = L"InstanceId";
        v50 = 10LL;
        JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v51, (__int64)v53, (__int128 *)&v49[2]);
        if ( !v51.m128i_i32[2] )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            280LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v51.m128i_i64[0] + 4LL * v51.m128i_u32[2],
                                 &v51) )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            281LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v14 = v51.m128i_i32[0];
        LODWORD(v52) = v51.m128i_i32[0];
        *(_QWORD *)&v49[2] = L"ProcessStartKey";
        v50 = 15LL;
        v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
        v15 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
        if ( !v15 )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            286LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v51.m128i_i64[0] + 4LL * v15,
                                 &v51) )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            287LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v16 = v51.m128i_i64[0];
        *((_QWORD *)&v52 + 1) = v51.m128i_i64[0];
        Microsoft::Diagnostics::CAppIdMetadata::FindProcess((__int64)this, (__int64)&v51, (__int64)&v52);
        if ( v51.m128i_i64[0] == *((_QWORD *)this + 35) )
        {
          v59 = 0;
          v60 = 0LL;
          v62 = 0LL;
          v63 = 0LL;
          v64 = 0;
          v65[2] = 0LL;
          v65[3] = (void *)7;
          LOWORD(v65[0]) = 0;
          v65[4] = 0LL;
          v66 = 0;
          v58 = v14;
          v61 = v16;
          *(_QWORD *)&v49[2] = L"SessionId";
          v50 = 9LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v17 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v17 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              302LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v51.m128i_i64[0] + 4LL * v17,
                                   &v51) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              303LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v59 = v51.m128i_i32[0];
          *(_QWORD *)&v49[2] = L"SessionCreateTime";
          v50 = 17LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v18 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v18 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              308LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v51.m128i_i64[0] + 4LL * v18,
                                   &v51) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              309LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v60 = v51.m128i_i64[0];
          *(_QWORD *)&v49[2] = L"InstanceStartTime";
          v50 = 17LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v19 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v19 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              314LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v51.m128i_i64[0] + 4LL * v19,
                                   &v51) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              315LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v62 = v51.m128i_i64[0];
          *(_QWORD *)&v49[2] = L"CommandLine";
          v50 = 11LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v20 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v20 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              320LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v21 = (JsonValue *)(*(_QWORD *)v51.m128i_i64[0] + 4LL * v20);
          if ( *((_BYTE *)v21 + 7) == 0xF5 )
          {
            v52 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                               (__int64)&v49[2],
                               v21);
            v22 = 1;
          }
          else
          {
            *(_QWORD *)&v49[2] = 0LL;
            v50 = 0LL;
            v52 = 0u;
            v22 = 0;
          }
          if ( !v22 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              321LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v23 = std::wstring::wstring((__int64)v57, (char *)v52, *((unsigned __int64 *)&v52 + 1));
          v64 = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(v23);
          std::wstring::_Tidy_deallocate_only((__int64)v57);
          *(_QWORD *)&v49[2] = L"UserSid";
          v50 = 7LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v24 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v24 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              326LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v25 = (JsonValue *)(*(_QWORD *)v51.m128i_i64[0] + 4LL * v24);
          if ( *((_BYTE *)v25 + 7) == 0xF5 )
          {
            v52 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                               (__int64)&v49[2],
                               v25);
            v26 = 1;
          }
          else
          {
            *(_QWORD *)&v49[2] = 0LL;
            v50 = 0LL;
            v52 = 0u;
            v26 = 0;
          }
          if ( !v26 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              327LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)Src, (char *)v52, *((unsigned __int64 *)&v52 + 1));
          std::wstring::operator=(v65, Src);
          v67[2] = 0LL;
          v67[3] = (void *)7;
          LOWORD(v67[0]) = 0;
          v68[2] = 0LL;
          v68[3] = (void *)7;
          LOWORD(v68[0]) = 0;
          v69[2] = 0LL;
          v69[3] = (void *)7;
          LOWORD(v69[0]) = 0;
          v70 = 0LL;
          *(_QWORD *)&v49[2] = L"ImageFileName";
          v50 = 13LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v27 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v27 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              336LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v28 = (JsonValue *)(*(_QWORD *)v51.m128i_i64[0] + 4LL * v27);
          if ( *((_BYTE *)v28 + 7) == 0xF5 )
          {
            v52 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                               (__int64)&v49[2],
                               v28);
            v29 = 1;
          }
          else
          {
            *(_QWORD *)&v49[2] = 0LL;
            v50 = 0LL;
            v52 = 0u;
            v29 = 0;
          }
          if ( !v29 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              337LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v71, (char *)v52, *((unsigned __int64 *)&v52 + 1));
          Microsoft::Diagnostics::Utils::String::ToLowercase((char *)v71);
          v30 = (void **)std::wstring::wstring(v57, v71);
          std::wstring::operator=(v67, v30);
          std::wstring::_Tidy_deallocate_only((__int64)v30);
          *(_QWORD *)&v49[2] = L"PackageName";
          v50 = 11LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v31 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v31 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              344LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v32 = (JsonValue *)(*(_QWORD *)v51.m128i_i64[0] + 4LL * v31);
          if ( *((_BYTE *)v32 + 7) == 0xF5 )
          {
            v52 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                               (__int64)&v49[2],
                               v32);
            v33 = 1;
          }
          else
          {
            *(_QWORD *)&v49[2] = 0LL;
            v50 = 0LL;
            v52 = 0u;
            v33 = 0;
          }
          if ( !v33 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              345LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v34 = (void **)std::wstring::wstring((__int64)v57, (char *)v52, *((unsigned __int64 *)&v52 + 1));
          std::wstring::operator=(v68, v34);
          std::wstring::_Tidy_deallocate_only((__int64)v34);
          *(_QWORD *)&v49[2] = L"PRAID";
          v50 = 5LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v35 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v35 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              350LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v36 = (JsonValue *)(*(_QWORD *)v51.m128i_i64[0] + 4LL * v35);
          if ( *((_BYTE *)v36 + 7) == 0xF5 )
          {
            v52 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(
                               (__int64)&v49[2],
                               v36);
          }
          else
          {
            *(_QWORD *)&v49[2] = 0LL;
            v50 = 0LL;
            v52 = 0u;
            v12 = 0;
          }
          if ( !v12 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              351LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v37 = (void **)std::wstring::wstring((__int64)v57, (char *)v52, *((unsigned __int64 *)&v52 + 1));
          std::wstring::operator=(v69, v37);
          std::wstring::_Tidy_deallocate_only((__int64)v37);
          *(_QWORD *)&v49[2] = L"ImageChecksum";
          v50 = 13LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v38 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v38 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              356LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v51.m128i_i64[0] + 4LL * v38,
                                   &v51) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              357LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v70) = v51.m128i_i32[0];
          *(_QWORD *)&v49[2] = L"ImageTimeDateStamp";
          v50 = 18LL;
          v51 = *(__m128i *)JsonBuilder::find<>(v5, (__int64)v57, (__int64)v53, (__int128 *)&v49[2]);
          v39 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
          if ( !v39 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              362LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v51.m128i_i64[0] + 4LL * v39,
                                   &v51) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              363LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v70) = v51.m128i_i32[0];
          CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry(
                         (_QWORD *)this + 16,
                         (__int64 *)&v49[2],
                         (__int64)v67);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
            (__int64 *)&v63,
            CacheEntry);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)&v49[2]);
          Microsoft::Diagnostics::CAppIdMetadata::AddProcess((__int64)this, v51.m128i_i64, (__int64)&v58);
          std::wstring::_Tidy_deallocate_only((__int64)v71);
          Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v67);
          std::wstring::_Tidy_deallocate_only((__int64)Src);
          std::wstring::_Tidy_deallocate_only((__int64)v65);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)&v63);
        }
      }
    }
  }
  if ( (_BYTE)v55 )
  {
    v48 = _Mtx_unlock(v54);
    if ( v48 )
      std::_Throw_C_error(v48);
  }
}
