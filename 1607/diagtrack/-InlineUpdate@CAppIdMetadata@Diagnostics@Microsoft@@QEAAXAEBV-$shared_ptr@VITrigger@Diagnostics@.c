/*
 * XREFs of ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B280C
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800079CC (-SetTarget@CDeviceTicket@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CB90 (-ToLowercase@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?SetActionName@IAction@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CEA8 (-SetActionName@IAction@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001CED4 (-SetPackageRelativeName@CAppIdKey@Diagnostics@Microsoft@@QEAAXV-$basic_string@GU-$char_traits@G@.c)
 *     ??1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001CF00 (--1CAppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x18001F680 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18004575C (-CalculateCommandLineHash@CAppIdMetadata@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_t.c)
 *     ?Clear@?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x180045B04 (-Clear@-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-.c)
 *     ??4?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180045B40 (--4-$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_Li.c)
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x180045BDC (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG_K@Z @ 0x18007B908 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18007D984 (-FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18008F3A8 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800B3538 (-MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x18010BCB8 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::CAppIdMetadata::InlineUpdate(__int64 a1, __int64 *a2)
{
  unsigned int v4; // eax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int32 v9; // r14d
  unsigned int v10; // edx
  __int64 v11; // rsi
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  char v16; // al
  _QWORD *v17; // rax
  unsigned int v18; // edx
  char v19; // al
  _QWORD *v20; // rax
  unsigned int v21; // edx
  char v22; // al
  void *v23; // rax
  unsigned int v24; // edx
  char v25; // al
  void *v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // edx
  __int64 *CacheEntry; // rax
  __int64 v30; // rdx
  unsigned int v31; // edx
  unsigned int v32; // edx
  __m128i v33; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v34[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-78h]
  __int128 v40; // [rsp+98h] [rbp-70h] BYREF
  int v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  char v43; // [rsp+B8h] [rbp-50h]
  __int64 v44; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v45; // [rsp+D0h] [rbp-38h]
  __int64 v46; // [rsp+D8h] [rbp-30h] BYREF
  char v47; // [rsp+E0h] [rbp-28h]
  __int64 v48; // [rsp+E8h] [rbp-20h]
  _OWORD v49[2]; // [rsp+F8h] [rbp-10h] BYREF
  _WORD v50[8]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  __int16 v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+148h] [rbp+40h]
  __int64 v55; // [rsp+150h] [rbp+48h]
  __int16 v56; // [rsp+158h] [rbp+50h]
  __int64 v57; // [rsp+168h] [rbp+60h]
  __int64 v58; // [rsp+170h] [rbp+68h]
  __int64 v59; // [rsp+178h] [rbp+70h]
  _QWORD v60[4]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v48 = -2LL;
  v46 = a1 + 432;
  v4 = _Mtx_lock((_Mtx_t)(a1 + 432));
  std::_Check_C_return(v4);
  v47 = 1;
  if ( !*(_BYTE *)(*a2 + 40) )
  {
    std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(&v44, a2);
    v5 = (__int64 *)(*a2 + 8);
    v33.m128i_i64[0] = (__int64)L"data";
    v33.m128i_i64[1] = 4LL;
    *(_QWORD *)&v49[0] = v5;
    DWORD2(v49[0]) = 0;
    *(_OWORD *)&v34[1] = v49[0];
    JsonBuilder::find<>(v5, &v35, (__int64)&v34[1], (__int64)&v33);
    if ( !DWORD2(v35) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        251LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v6 = v44;
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v44 + 168LL))(v44);
    v8 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v8 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( !v8 )
    {
      if ( (unsigned int)std::wstring::compare(v6 + 80, (_QWORD *)(a1 + 64)) )
      {
        if ( !(unsigned int)std::wstring::compare(v6 + 80, (_QWORD *)(a1 + 96)) )
        {
          v34[1] = (__int64)L"AppStateChange";
          v34[2] = 14LL;
          JsonBuilder::find<>(v5, &v33, (__int64)&v35, (__int64)&v34[1]);
          if ( !v33.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              351LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v33.m128i_i64[0] + 4LL * v33.m128i_u32[2],
                                   &v33) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          if ( v33.m128i_i32[0] == 3 )
          {
            LODWORD(v49[0]) = 0;
            *((_QWORD *)&v49[0] + 1) = 0LL;
            v34[1] = (__int64)L"InstanceId";
            v34[2] = 10LL;
            v33 = *(__m128i *)JsonBuilder::find<>(v5, &v33, (__int64)&v35, (__int64)&v34[1]);
            v31 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
            if ( !v31 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                360LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v33.m128i_i64[0] + 4LL * v31,
                                     &v33) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                361LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            LODWORD(v49[0]) = v33.m128i_i32[0];
            v34[1] = (__int64)L"ProcessStartKey";
            v34[2] = 15LL;
            v33 = *(__m128i *)JsonBuilder::find<>(v5, &v33, (__int64)&v35, (__int64)&v34[1]);
            v32 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
            if ( !v32 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                366LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v33.m128i_i64[0] + 4LL * v32,
                                     &v33) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                367LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            *((_QWORD *)&v49[0] + 1) = v33.m128i_i64[0];
            Microsoft::Diagnostics::CAppIdMetadata::FindProcess(a1, (__int64 **)&v33, (__int64)v49);
            if ( v33.m128i_i64[0] != *(_QWORD *)(a1 + 344) && !*(_BYTE *)(v33.m128i_i64[0] + 88) )
              Microsoft::Diagnostics::CAppIdMetadata::MarkProcessEnded(a1, v33.m128i_i64[0]);
          }
        }
      }
      else
      {
        LODWORD(v49[0]) = 0;
        *((_QWORD *)&v49[0] + 1) = 0LL;
        v34[1] = (__int64)L"InstanceId";
        v34[2] = 10LL;
        JsonBuilder::find<>(v5, &v33, (__int64)&v35, (__int64)&v34[1]);
        if ( !v33.m128i_i32[2] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            261LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v33.m128i_i64[0] + 4LL * v33.m128i_u32[2],
                                 &v33) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            262LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v9 = v33.m128i_i32[0];
        LODWORD(v49[0]) = v33.m128i_i32[0];
        v34[1] = (__int64)L"ProcessStartKey";
        v34[2] = 15LL;
        v33 = *(__m128i *)JsonBuilder::find<>(v5, &v33, (__int64)&v35, (__int64)&v34[1]);
        v10 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
        if ( !v10 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            267LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL);
          __debugbreak();
        }
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                 *(_QWORD *)v33.m128i_i64[0] + 4LL * v10,
                                 &v33) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            268LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL);
          __debugbreak();
        }
        v11 = v33.m128i_i64[0];
        *((_QWORD *)&v49[0] + 1) = v33.m128i_i64[0];
        Microsoft::Diagnostics::CAppIdMetadata::FindProcess(a1, (__int64 **)&v33, (__int64)v49);
        if ( v33.m128i_i64[0] == *(_QWORD *)(a1 + 344) )
        {
          v37 = 0LL;
          v39 = 0LL;
          v40 = 0LL;
          v41 = 0;
          v42 = 0LL;
          v43 = 0;
          v36 = v9;
          v38 = v11;
          v34[1] = (__int64)L"SessionId";
          v34[2] = 9LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v12 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v12 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              283LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v33.m128i_i64[0] + 4LL * v12,
                                   &v33) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              284LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v36) = v33.m128i_i32[0];
          v34[1] = (__int64)L"SessionCreateTime";
          v34[2] = 17LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v13 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v13 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              289LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v33.m128i_i64[0] + 4LL * v13,
                                   &v33) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              290LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v37 = v33.m128i_i64[0];
          v34[1] = (__int64)L"InstanceStartTime";
          v34[2] = 17LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v14 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              295LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v33.m128i_i64[0] + 4LL * v14,
                                   &v33) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              296LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v39 = v33.m128i_i64[0];
          v34[1] = (__int64)L"CommandLine";
          v34[2] = 11LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v15 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v15 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              301LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v15 + 7) == 0xF5 )
          {
            v49[0] = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v34[1]);
            v16 = 1;
          }
          else
          {
            *(_OWORD *)&v34[1] = 0xFFFFFFFFFFFFFFFEuLL;
            v49[0] = 0xFFFFFFFFFFFFFFFEuLL;
            v16 = 0;
          }
          if ( !v16 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              302LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v17 = (_QWORD *)std::wstring::wstring((__int64)v49, *(char **)&v49[0], *((unsigned __int64 *)&v49[0] + 1));
          v41 = Microsoft::Diagnostics::CAppIdMetadata::CalculateCommandLineHash(v17);
          std::wstring::_Tidy(v49, 1, 0LL);
          v52 = 7LL;
          v51 = 0LL;
          v50[0] = 0;
          v55 = 7LL;
          v54 = 0LL;
          v53 = 0;
          v58 = 7LL;
          v57 = 0LL;
          v56 = 0;
          v59 = 0LL;
          v34[1] = (__int64)L"ImageFileName";
          v34[2] = 13LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v18 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v18 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              310LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v18 + 7) == 0xF5 )
          {
            v49[0] = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v34[1]);
            v19 = 1;
          }
          else
          {
            *(_OWORD *)&v34[1] = 0xFFFFFFFFFFFFFFFEuLL;
            v49[0] = 0xFFFFFFFFFFFFFFFEuLL;
            v19 = 0;
          }
          if ( !v19 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              311LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          std::wstring::wstring((__int64)v60, *(char **)&v49[0], *((unsigned __int64 *)&v49[0] + 1));
          Microsoft::Diagnostics::Utils::ToLowercase((char *)v60);
          v20 = std::wstring::wstring(&v34[1], v60);
          Microsoft::Diagnostics::CDeviceTicket::SetTarget(v50, v20);
          v34[1] = (__int64)L"PackageName";
          v34[2] = 11LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v21 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v21 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              318LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v21 + 7) == 0xF5 )
          {
            v49[0] = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v34[1]);
            v22 = 1;
          }
          else
          {
            *(_OWORD *)&v34[1] = 0xFFFFFFFFFFFFFFFEuLL;
            v49[0] = 0xFFFFFFFFFFFFFFFEuLL;
            v22 = 0;
          }
          if ( !v22 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              319LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v23 = (void *)std::wstring::wstring((__int64)&v33, *(char **)&v49[0], *((unsigned __int64 *)&v49[0] + 1));
          Microsoft::Diagnostics::IAction::SetActionName((__int64)v50, v23);
          v34[1] = (__int64)L"PRAID";
          v34[2] = 5LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v24 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v24 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              324LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( *(_BYTE *)(*(_QWORD *)v33.m128i_i64[0] + 4LL * v24 + 7) == 0xF5 )
          {
            v49[0] = *(_OWORD *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v34[1]);
            v25 = 1;
          }
          else
          {
            *(_OWORD *)&v34[1] = 0xFFFFFFFFFFFFFFFEuLL;
            v49[0] = 0xFFFFFFFFFFFFFFFEuLL;
            v25 = 0;
          }
          if ( !v25 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              325LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v26 = (void *)std::wstring::wstring((__int64)&v33, *(char **)&v49[0], *((unsigned __int64 *)&v49[0] + 1));
          Microsoft::Diagnostics::CAppIdKey::SetPackageRelativeName((__int64)v50, v26);
          v34[1] = (__int64)L"ImageChecksum";
          v34[2] = 13LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v27 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v27 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              330LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v33.m128i_i64[0] + 4LL * v27,
                                   &v33) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              331LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          LODWORD(v59) = v33.m128i_i32[0];
          v34[1] = (__int64)L"ImageTimeDateStamp";
          v34[2] = 18LL;
          v33 = *(__m128i *)JsonBuilder::find<>(v5, v49, (__int64)&v35, (__int64)&v34[1]);
          v28 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 8));
          if ( !v28 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              336LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v33.m128i_i64[0] + 4LL * v28,
                                   &v33) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              337LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          HIDWORD(v59) = v33.m128i_i32[0];
          CacheEntry = Microsoft::Diagnostics::CAppIdCache::GetCacheEntry((_QWORD *)(a1 + 192), &v34[1], (__int64)v50);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::operator=(
            (__int64 *)&v40,
            CacheEntry);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear(&v34[1]);
          Microsoft::Diagnostics::CAppIdMetadata::AddProcess(a1, v33.m128i_i64, (__int64)&v36);
          std::wstring::_Tidy(v60, 1, 0LL);
          Microsoft::Diagnostics::CAppIdKey::~CAppIdKey((Microsoft::Diagnostics::CAppIdKey *)v50, v30);
          Microsoft::Diagnostics::CIteratorSmartRef<Microsoft::Diagnostics::CAppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>::Clear((__int64 *)&v40);
        }
      }
    }
    if ( v45 )
      std::_Ref_count_base::_Decref(v45);
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v46);
}
