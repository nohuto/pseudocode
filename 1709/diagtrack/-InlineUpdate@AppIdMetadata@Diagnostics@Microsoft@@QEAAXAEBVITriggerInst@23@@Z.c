/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800B2858
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180120DB8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008E938 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800AFD38 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_K@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@$$QEAPEBG$$QEA_K@Z @ 0x1800AFE18 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEBG_K@std@@YA-AV-$.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0A94 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B0DD0 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B0E34 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800B0FE4 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B1310 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_tr.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1418 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x1800B150C (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800B3C90 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800B6564 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 v4; // rax
  char *v5; // rdi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  int v11; // r15d
  unsigned int v12; // ecx
  __int64 v13; // rbx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  char v18; // si
  char v19; // al
  unsigned int v20; // ecx
  char v21; // al
  unsigned int v22; // ecx
  char v23; // al
  unsigned int v24; // ecx
  char v25; // al
  __int64 v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rbx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  _QWORD *CacheEntry; // rax
  __int64 *v32; // rax
  unsigned __int16 *v33; // r8
  __int64 v34; // rcx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  _QWORD *v37; // rax
  __int64 v38; // rcx
  __int64 *FullyQualifiedName; // rax
  unsigned __int16 *v40; // r8
  __int64 v41; // rcx
  char v42; // si
  __int64 v43; // rbx
  __int64 *v44; // rax
  __int64 v45; // r8
  __int64 v46; // rdx
  std::_Ref_count_base *v47; // rcx
  int v48; // eax
  int v49[4]; // [rsp+28h] [rbp-E0h] BYREF
  int v50[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+40h] [rbp-C8h]
  __m128i v52; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v54; // [rsp+70h] [rbp-98h]
  _Mtx_t v55; // [rsp+78h] [rbp-90h] BYREF
  char v56; // [rsp+80h] [rbp-88h]
  __int64 v57; // [rsp+88h] [rbp-80h]
  _OWORD v58[2]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v60; // [rsp+C0h] [rbp-48h]
  int v61; // [rsp+D8h] [rbp-30h] BYREF
  int v62; // [rsp+DCh] [rbp-2Ch]
  __int64 v63; // [rsp+E0h] [rbp-28h]
  __int64 v64; // [rsp+E8h] [rbp-20h]
  __int64 v65; // [rsp+F0h] [rbp-18h]
  __int128 v66; // [rsp+F8h] [rbp-10h] BYREF
  int v67; // [rsp+108h] [rbp+0h]
  __int128 v68; // [rsp+110h] [rbp+8h] BYREF
  __int64 v69; // [rsp+120h] [rbp+18h]
  __int64 v70; // [rsp+128h] [rbp+20h]
  __int64 v71; // [rsp+130h] [rbp+28h]
  char v72; // [rsp+138h] [rbp+30h]
  __int64 v73; // [rsp+140h] [rbp+38h]
  __int64 v74; // [rsp+148h] [rbp+40h]
  __int128 v75; // [rsp+158h] [rbp+50h] BYREF
  __m128i si128; // [rsp+168h] [rbp+60h]
  _OWORD v77[2]; // [rsp+178h] [rbp+70h] BYREF
  _OWORD v78[2]; // [rsp+198h] [rbp+90h] BYREF
  __int64 v79; // [rsp+1B8h] [rbp+B0h]
  _BYTE v80[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v57 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v55,
    (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 72LL))(a2);
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    v5 = (char *)a2 + 8;
    *(_QWORD *)v49 = L"data";
    *(_QWORD *)&v49[2] = 4LL;
    v52.m128i_i64[0] = (__int64)a2 + 8;
    v52.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v53, (__int64)&v52, (__int64)v49);
    if ( !(_DWORD)v54 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        278LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v6 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
    v7 = *v6 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v6 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v7 = v6[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( v7 )
    {
      v37 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
      v38 = *v37 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
      if ( *v37 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
        v38 = v37[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
      if ( !v38 )
      {
        FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        v40 = (unsigned __int16 *)((char *)this + 128);
        if ( *((_QWORD *)this + 19) >= 8uLL )
          v40 = (unsigned __int16 *)*((_QWORD *)this + 16);
        v41 = (__int64)FullyQualifiedName;
        if ( (unsigned __int64)FullyQualifiedName[3] >= 8 )
          v41 = *FullyQualifiedName;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               v41,
               FullyQualifiedName[2],
               v40,
               *((_QWORD *)this + 18)) )
        {
          *(_QWORD *)v49 = L"AccountId";
          *(_QWORD *)&v49[2] = 9LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v52, (__int64)&v53, (__int64)v49);
          if ( !v52.m128i_i32[2] )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              421LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v52.m128i_u32[2] + 7) == 0xF5 )
          {
            *(_OWORD *)v49 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v58);
            v42 = 1;
          }
          else
          {
            *(_OWORD *)v49 = 0uLL;
            v42 = 0;
          }
          if ( !v42 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              422LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v53) = *((_DWORD *)a2 + 78);
          v54 = *((_QWORD *)a2 + 38);
          Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64)v50, (__int64)&v53);
          v43 = *(_QWORD *)v50;
          if ( *(_QWORD *)v50 != *((_QWORD *)this + 39) )
          {
            *(_QWORD *)v50 = *(_QWORD *)&v49[2];
            v52.m128i_i64[0] = *(_QWORD *)v49;
            v44 = std::make_shared<std::wstring,unsigned short const *,unsigned __int64>(
                    v49,
                    (const void **)&v52,
                    (__int64)v50);
            v45 = *v44;
            v46 = v44[1];
            *v44 = 0LL;
            v44[1] = 0LL;
            v47 = *(std::_Ref_count_base **)(v43 + 136);
            *(_QWORD *)(v43 + 136) = v46;
            *(_QWORD *)(v43 + 128) = v45;
            if ( v47 )
              std::_Ref_count_base::_Decref(v47);
            if ( *(_QWORD *)&v49[2] )
              std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v49[2]);
          }
        }
      }
    }
    else
    {
      v8 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
      v9 = (unsigned __int16 *)((char *)this + 64);
      if ( *((_QWORD *)this + 11) >= 8uLL )
        v9 = (unsigned __int16 *)*((_QWORD *)this + 8);
      v10 = (__int64)v8;
      if ( (unsigned __int64)v8[3] >= 8 )
        v10 = *v8;
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v10, v8[2], v9, *((_QWORD *)this + 10)) )
      {
        v49[0] = 0;
        *(_QWORD *)&v49[2] = 0LL;
        *(_QWORD *)v50 = L"InstanceId";
        v51 = 10LL;
        JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v52, (__int64)&v53, (__int64)v50);
        if ( !v52.m128i_i32[2] )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            288LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v52.m128i_i64[0] + 4LL * v52.m128i_u32[2],
                                 v50) )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            289LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v11 = v50[0];
        v49[0] = v50[0];
        v52.m128i_i64[0] = (__int64)L"ProcessStartKey";
        v52.m128i_i64[1] = 15LL;
        v52 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v50, (__int64)&v53, (__int64)&v52);
        v12 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
        if ( !v12 )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            294LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v52.m128i_i64[0] + 4LL * v12,
                                 v50) )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            295LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v13 = *(_QWORD *)v50;
        *(_QWORD *)&v49[2] = *(_QWORD *)v50;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64)v50, (__int64)v49);
        if ( *(_QWORD *)v50 == *((_QWORD *)this + 39) )
        {
          v62 = 0;
          v63 = 0LL;
          v65 = 0LL;
          v66 = 0LL;
          v67 = 0;
          v69 = 0LL;
          v70 = 7LL;
          LOWORD(v68) = 0;
          v71 = 0LL;
          v72 = 0;
          v73 = 0LL;
          v74 = 0LL;
          v61 = v11;
          v64 = v13;
          *(_QWORD *)v49 = L"SessionId";
          *(_QWORD *)&v49[2] = 9LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v14 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              310LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52.m128i_i64[0] + 4LL * v14,
                                   v50) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              311LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v62 = v50[0];
          *(_QWORD *)v49 = L"SessionCreateTime";
          *(_QWORD *)&v49[2] = 17LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v15 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v15 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              316LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52.m128i_i64[0] + 4LL * v15,
                                   v50) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              317LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v63 = *(_QWORD *)v50;
          *(_QWORD *)v49 = L"InstanceStartTime";
          *(_QWORD *)&v49[2] = 17LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v16 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v16 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              322LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52.m128i_i64[0] + 4LL * v16,
                                   v50) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              323LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v65 = *(_QWORD *)v50;
          *(_QWORD *)v49 = L"CommandLine";
          *(_QWORD *)&v49[2] = 11LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v17 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v17 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              328LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          v18 = 1;
          if ( *(_BYTE *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v17 + 7) == 0xF5 )
          {
            *(_OWORD *)v49 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v52);
            v19 = 1;
          }
          else
          {
            *(_OWORD *)v49 = 0uLL;
            v19 = 0;
          }
          if ( !v19 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              329LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v58, *(const void **)v49, *(unsigned __int64 *)&v49[2]);
          v67 = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash();
          std::wstring::_Tidy_deallocate((__int64)v58);
          *(_QWORD *)v49 = L"UserSid";
          *(_QWORD *)&v49[2] = 7LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v20 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v20 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              334LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v20 + 7) == 0xF5 )
          {
            *(_OWORD *)v49 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v52);
            v21 = 1;
          }
          else
          {
            *(_OWORD *)v49 = 0uLL;
            v21 = 0;
          }
          if ( !v21 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              335LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v80, *(const void **)v49, *(unsigned __int64 *)&v49[2]);
          std::wstring::operator=(&v68, (__int64)v80);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v75) = 0;
          v77[1] = si128;
          LOWORD(v77[0]) = 0;
          v78[1] = si128;
          LOWORD(v78[0]) = 0;
          v79 = 0LL;
          *(_QWORD *)v49 = L"ImageFileName";
          *(_QWORD *)&v49[2] = 13LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v22 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v22 )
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
          if ( *(_BYTE *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v22 + 7) == 0xF5 )
          {
            *(_OWORD *)v49 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v52);
            v23 = 1;
          }
          else
          {
            *(_OWORD *)v49 = 0uLL;
            v23 = 0;
          }
          if ( !v23 )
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
          std::wstring::wstring((__int64)&v59, *(const void **)v49, *(unsigned __int64 *)&v49[2]);
          Microsoft::Diagnostics::Utils::String::ToLowercase((char *)&v59);
          v58[0] = v59;
          v58[1] = v60;
          v60 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v59) = 0;
          std::wstring::operator=(&v75, (__int64)v58);
          std::wstring::_Tidy_deallocate((__int64)v58);
          *(_QWORD *)v49 = L"PackageName";
          *(_QWORD *)&v49[2] = 11LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v50, (__int64)&v53, (__int64)v49);
          v24 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v24 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v24 + 7) == 0xF5 )
          {
            *(_OWORD *)v49 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v58);
            v25 = 1;
          }
          else
          {
            *(_OWORD *)v49 = 0uLL;
            v25 = 0;
          }
          if ( !v25 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              353LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v26 = std::wstring::wstring((__int64)&v52, *(const void **)v49, *(unsigned __int64 *)&v49[2]);
          std::wstring::operator=(v77, v26);
          std::wstring::_Tidy_deallocate(v26);
          *(_QWORD *)v49 = L"PRAID";
          *(_QWORD *)&v49[2] = 5LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v58, (__int64)&v53, (__int64)v49);
          v27 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v27 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              358LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v27 + 7) == 0xF5 )
          {
            *(_OWORD *)v49 = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v50);
          }
          else
          {
            *(_OWORD *)v49 = 0uLL;
            v18 = 0;
          }
          if ( !v18 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              359LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v28 = std::wstring::wstring((__int64)v58, *(const void **)v49, *(unsigned __int64 *)&v49[2]);
          std::wstring::operator=(v78, v28);
          std::wstring::_Tidy_deallocate(v28);
          *(_QWORD *)v49 = L"ImageChecksum";
          *(_QWORD *)&v49[2] = 13LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v58, (__int64)&v53, (__int64)v49);
          v29 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v29 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              364LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52.m128i_i64[0] + 4LL * v29,
                                   v50) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              365LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v79) = v50[0];
          *(_QWORD *)v49 = L"ImageTimeDateStamp";
          *(_QWORD *)&v49[2] = 18LL;
          v52 = *(__m128i *)JsonBuilder::find<>((__int64)v5, (__int64)v58, (__int64)&v53, (__int64)v49);
          v30 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
          if ( !v30 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              370LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52.m128i_i64[0] + 4LL * v30,
                                   v50) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              371LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v79) = v50[0];
          CacheEntry = (_QWORD *)Microsoft::Diagnostics::AppIdCache::GetCacheEntry((char *)this + 160, v49, &v75);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
            &v66,
            CacheEntry);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)v49);
          Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)this, &v52, &v61);
          std::wstring::_Tidy_deallocate((__int64)&v59);
          Microsoft::Diagnostics::AppIdKey::~AppIdKey((Microsoft::Diagnostics::AppIdKey *)&v75);
          std::wstring::_Tidy_deallocate((__int64)v80);
          Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)&v61);
        }
      }
      else
      {
        v32 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        v33 = (unsigned __int16 *)((char *)this + 96);
        if ( *((_QWORD *)this + 15) >= 8uLL )
          v33 = (unsigned __int16 *)*((_QWORD *)this + 12);
        v34 = (__int64)v32;
        if ( (unsigned __int64)v32[3] >= 8 )
          v34 = *v32;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(v34, v32[2], v33, *((_QWORD *)this + 14)) )
        {
          *(_QWORD *)v49 = L"AppStateChange";
          *(_QWORD *)&v49[2] = 14LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v52, (__int64)&v53, (__int64)v49);
          if ( !v52.m128i_i32[2] )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              385LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v52.m128i_i64[0] + 4LL * v52.m128i_u32[2],
                                   v50) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              386LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          if ( v50[0] == 3 )
          {
            v49[0] = 0;
            *(_QWORD *)&v49[2] = 0LL;
            v52.m128i_i64[0] = (__int64)L"InstanceId";
            v52.m128i_i64[1] = 10LL;
            v52 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v58, (__int64)&v53, (__int64)&v52);
            v35 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
            if ( !v35 )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                394LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v52.m128i_i64[0] + 4LL * v35,
                                     v50) )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                395LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            v49[0] = v50[0];
            v52.m128i_i64[0] = (__int64)L"ProcessStartKey";
            v52.m128i_i64[1] = 15LL;
            v52 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v58, (__int64)&v53, (__int64)&v52);
            v36 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
            if ( !v36 )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                400LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v52.m128i_i64[0] + 4LL * v36,
                                     v50) )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                401LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            *(_QWORD *)&v49[2] = *(_QWORD *)v50;
            Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, (__int64)v50, (__int64)v49);
            if ( *(_QWORD *)v50 != *((_QWORD *)this + 39) && !*(_BYTE *)(*(_QWORD *)v50 + 120LL) )
              Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *(_QWORD *)v50);
          }
        }
      }
    }
  }
  if ( v56 )
  {
    v48 = _Mtx_unlock(v55);
    if ( v48 )
      std::_Throw_C_error(v48);
  }
}
