/*
 * XREFs of ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180165920
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180120DB8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18004A82C (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800AFD38 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801576C8 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x180165124 (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18016520C (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180167E58 (-RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180169598 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18016A8E0 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::UsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 *FullyQualifiedName; // rax
  unsigned __int16 *v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  char v13; // r14
  unsigned int v14; // ecx
  struct Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *v15; // rbx
  __int64 *v16; // rax
  unsigned __int16 *v17; // r8
  __int64 v18; // rcx
  unsigned int v19; // ecx
  int v20; // r15d
  char v21; // al
  unsigned int v22; // ecx
  __int64 v23; // r12
  struct _Mtx_internal_imp_t *v24; // rbx
  int v25; // eax
  bool v26; // al
  __int64 v27; // rdi
  __int64 v28; // rbx
  ULONGLONG TickCount64; // rax
  int v30; // eax
  int v31; // eax
  _BYTE v32[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v33; // [rsp+28h] [rbp-D8h]
  __m128i v34; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h]
  unsigned __int64 v40; // [rsp+70h] [rbp-90h] BYREF
  __int64 v41; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v43; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v45[2]; // [rsp+98h] [rbp-68h] BYREF
  char *v46; // [rsp+A8h] [rbp-58h] BYREF
  int v47; // [rsp+B0h] [rbp-50h]
  _QWORD v48[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v49[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v50[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v51[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v52[3]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v53[8]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v54[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v55[16]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v56[72]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  __int64 v58; // [rsp+190h] [rbp+90h] BYREF
  struct _Mtx_internal_imp_t *v59; // [rsp+1A0h] [rbp+A0h]
  struct _Mtx_internal_imp_t *v60; // [rsp+1A8h] [rbp+A8h]

  v52[2] = -2LL;
  if ( *((_BYTE *)this + 336) )
  {
    v4 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v59 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352);
    v5 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 352));
    if ( v5 )
      std::_Throw_C_error(v5);
    v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 72LL))(a2);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) )
    {
      v45[0] = L"data";
      v45[1] = 4LL;
      v46 = (char *)a2 + 8;
      v47 = 0;
      JsonBuilder::find<>((__int64)a2 + 8, (__int64)v32, (__int64)&v46, (__int64)v45);
      if ( !v33 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          85LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v7 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 56LL))(a2);
      v8 = *v7 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v7 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v8 = v7[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v8 )
      {
        FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        v10 = (unsigned __int16 *)((char *)this + 64);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v10 = (unsigned __int16 *)*((_QWORD *)this + 8);
        v11 = (__int64)FullyQualifiedName;
        if ( (unsigned __int64)FullyQualifiedName[3] >= 8 )
          v11 = *FullyQualifiedName;
        if ( std::_Traits_equal<std::char_traits<unsigned short>>(
               v11,
               FullyQualifiedName[2],
               v10,
               *((_QWORD *)this + 10)) )
        {
          v36 = 0;
          v37 = 0LL;
          v48[0] = L"InstanceId";
          v48[1] = 10LL;
          JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v35, (__int64)v32, (__int64)v48);
          if ( !v35.m128i_i32[2] )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              94LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( JsonImplementType<unsigned __int64>::ConvertTo(
                 *(_QWORD *)v35.m128i_i64[0] + 4LL * v35.m128i_u32[2],
                 &v40)
            && (v12 = v40, v40 < 0x100000000LL) )
          {
            v13 = 1;
          }
          else
          {
            v12 = 0;
            v13 = 0;
          }
          if ( !v13 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              95LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v36 = v12;
          v49[0] = L"ProcessStartKey";
          v49[1] = 15LL;
          v35 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v54, (__int64)v32, (__int64)v49);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v35, 8));
          if ( !v14 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              100LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v35.m128i_i64[0] + 4LL * v14, &v41) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              101LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v37 = v41;
          v15 = Microsoft::Diagnostics::UsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v36);
          if ( v15 )
            *((_QWORD *)v15 + 1) = GetTickCount64();
        }
        else
        {
          v16 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
          v17 = (unsigned __int16 *)((char *)this + 96);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v17 = (unsigned __int16 *)*((_QWORD *)this + 12);
          v18 = (__int64)v16;
          if ( (unsigned __int64)v16[3] >= 8 )
            v18 = *v16;
          if ( std::_Traits_equal<std::char_traits<unsigned short>>(v18, v16[2], v17, *((_QWORD *)this + 14)) )
          {
            v50[0] = L"AppStateChange";
            v50[1] = 14LL;
            JsonBuilder::find<>((__int64)a2 + 8, (__int64)&v34, (__int64)v32, (__int64)v50);
            if ( !v34.m128i_i32[2] )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                114LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                    *(_QWORD *)v34.m128i_i64[0] + 4LL * v34.m128i_u32[2],
                    &v42) )
            {
              if ( wil::details::g_pfnOriginateCallback )
                wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
              wil::details::in1diag3::_Throw_Hr(
                retaddr,
                115LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( (_DWORD)v42 == 3 )
            {
              v38 = 0;
              v39 = 0LL;
              v51[0] = L"InstanceId";
              v51[1] = 10LL;
              v34 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v55, (__int64)v32, (__int64)v51);
              v19 = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
              if ( !v19 )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  123LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v34.m128i_i64[0] + 4LL * v19, &v43)
                && (v20 = v43, v43 < 0x100000000LL) )
              {
                v21 = 1;
              }
              else
              {
                v20 = 0;
                v21 = 0;
              }
              if ( !v21 )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  124LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v38 = v20;
              v52[0] = L"ProcessStartKey";
              v52[1] = 15LL;
              v34 = *(__m128i *)JsonBuilder::find<>((__int64)a2 + 8, (__int64)v56, (__int64)v32, (__int64)v52);
              v22 = _mm_cvtsi128_si32(_mm_srli_si128(v34, 8));
              if ( !v22 )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  129LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v34.m128i_i64[0] + 4LL * v22, &v44) )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  130LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v23 = v44;
              v39 = v44;
              v24 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v60 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496);
              v25 = _Mtx_lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this + 496));
              if ( v25 )
                std::_Throw_C_error(v25);
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (char *)this + 432,
                &v58,
                &v38);
              v26 = v20 != *(_DWORD *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey
                 || v23 != *(_QWORD *)&qword_18026D698;
              if ( v26 && v58 != *((_QWORD *)this + 55) )
              {
                v27 = *((_QWORD *)this + 24);
                v28 = v58;
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *)(v28 + 32),
                  v27 & 1,
                  TickCount64);
                *(_QWORD *)(v28 + 40) = 0LL;
                if ( *((_DWORD *)this + 206) )
                {
                  Microsoft::Diagnostics::UsageAnalyzer::AggregatePerProcessRecord((__int64 *)this + 72, v28 + 16);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
                    (char *)this + 432,
                    v53,
                    v28);
                }
                v24 = v60;
                v4 = v59;
              }
              v30 = _Mtx_unlock(v24);
              if ( v30 )
                std::_Throw_C_error(v30);
            }
          }
        }
      }
    }
    v31 = _Mtx_unlock(v4);
    if ( v31 )
      std::_Throw_C_error(v31);
  }
}
