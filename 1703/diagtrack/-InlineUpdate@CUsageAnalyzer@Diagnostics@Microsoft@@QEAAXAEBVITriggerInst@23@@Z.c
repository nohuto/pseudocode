/*
 * XREFs of ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DEDD8
 * Callers:
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x180042790 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCETWTriggerIns.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180012F30 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x1800138C4 (-RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180040BB0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x1800C952C (-AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProces.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800DDE30 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@GU-$char_traits.c)
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE8FC (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800E1668 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18016B370 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // rax
  __int64 *v7; // r13
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  _QWORD *FullyQualifiedName; // rcx
  __int64 *v12; // rdx
  __int64 v13; // rdx
  char v14; // r14
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // ecx
  struct Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *v18; // rbx
  _QWORD *v19; // rbx
  _QWORD *v20; // rcx
  __int64 *v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // ecx
  int v25; // r15d
  char v26; // al
  unsigned int v27; // ecx
  __int64 v28; // r12
  struct _Mtx_internal_imp_t *v29; // rbx
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // rbx
  ULONGLONG TickCount64; // rax
  int v34; // eax
  int v35; // eax
  _BYTE v36[8]; // [rsp+20h] [rbp-E0h] BYREF
  int v37; // [rsp+28h] [rbp-D8h]
  __m128i v38; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v39; // [rsp+40h] [rbp-C0h] BYREF
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v42[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+68h] [rbp-98h]
  unsigned __int64 v44; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v47; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  __int128 v49; // [rsp+98h] [rbp-68h] BYREF
  char *v50; // [rsp+A8h] [rbp-58h] BYREF
  int v51; // [rsp+B0h] [rbp-50h]
  __int128 v52; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v53; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v54; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v55; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v56; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v57; // [rsp+108h] [rbp+8h]
  _BYTE v58[8]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v59[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v60[16]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v61[72]; // [rsp+138h] [rbp+38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]
  __int64 v63; // [rsp+190h] [rbp+90h] BYREF
  struct _Mtx_internal_imp_t *v64; // [rsp+1A0h] [rbp+A0h]
  struct _Mtx_internal_imp_t *v65; // [rsp+1A8h] [rbp+A8h]

  v57 = -2LL;
  if ( *((_BYTE *)this + 304) )
  {
    v4 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320);
    v64 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320);
    v5 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 320));
    if ( v5 )
      std::_Throw_C_error(v5);
    v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 176LL))(a2);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6) )
    {
      v7 = (__int64 *)((char *)a2 + 8);
      *(_QWORD *)&v49 = L"data";
      *((_QWORD *)&v49 + 1) = 4LL;
      v50 = (char *)a2 + 8;
      v51 = 0;
      JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v36, (__int64)&v50, &v49);
      if ( !v37 )
      {
        if ( wil::details::g_pfnOriginateCallback )
          wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          95LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v8 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 160LL))(a2);
      v9 = *v8 - *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v8 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v9 = v8[1] - *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v9 )
      {
        v10 = (_QWORD *)((char *)this + 64);
        FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
        if ( *((_QWORD *)this + 11) >= 8uLL )
          v10 = (_QWORD *)*v10;
        v12 = FullyQualifiedName + 2;
        if ( FullyQualifiedName[3] >= 8uLL )
          FullyQualifiedName = (_QWORD *)*FullyQualifiedName;
        v13 = *v12;
        v14 = 1;
        if ( v13 != *((_QWORD *)this + 10) )
          goto LABEL_45;
        if ( v13 )
        {
          while ( *(_WORD *)FullyQualifiedName == *(_WORD *)v10 )
          {
            FullyQualifiedName = (_QWORD *)((char *)FullyQualifiedName + 2);
            v10 = (_QWORD *)((char *)v10 + 2);
            if ( !--v13 )
              goto LABEL_22;
          }
          v15 = *(_WORD *)FullyQualifiedName < *(_WORD *)v10 ? -1 : 1;
        }
        else
        {
LABEL_22:
          v15 = 0;
        }
        if ( v15 )
        {
LABEL_45:
          v19 = (_QWORD *)((char *)this + 96);
          v20 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
          if ( *((_QWORD *)this + 15) >= 8uLL )
            v19 = (_QWORD *)*v19;
          v21 = v20 + 2;
          if ( v20[3] >= 8uLL )
            v20 = (_QWORD *)*v20;
          v22 = *v21;
          if ( v22 == *((_QWORD *)this + 14) )
          {
            if ( v22 )
            {
              while ( *(_WORD *)v20 == *(_WORD *)v19 )
              {
                v20 = (_QWORD *)((char *)v20 + 2);
                v19 = (_QWORD *)((char *)v19 + 2);
                if ( !--v22 )
                  goto LABEL_55;
              }
              v23 = *(_WORD *)v20 < *(_WORD *)v19 ? -1 : 1;
            }
            else
            {
LABEL_55:
              v23 = 0;
            }
            if ( !v23 )
            {
              *(_QWORD *)&v54 = L"AppStateChange";
              *((_QWORD *)&v54 + 1) = 14LL;
              JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v38, (__int64)v36, &v54);
              if ( !v38.m128i_i32[2] )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  124LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                       *(_QWORD *)v38.m128i_i64[0] + 4LL * v38.m128i_u32[2],
                                       &v46) )
              {
                if ( wil::details::g_pfnOriginateCallback )
                  wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                wil::details::in1diag3::_Throw_Hr(
                  retaddr,
                  125LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              if ( v46 == 3 )
              {
                *(_DWORD *)v42 = 0;
                v43 = 0LL;
                *(_QWORD *)&v55 = L"InstanceId";
                *((_QWORD *)&v55 + 1) = 10LL;
                v38 = *(__m128i *)JsonBuilder::find<>(v7, (__int64)v60, (__int64)v36, &v55);
                v24 = _mm_cvtsi128_si32(_mm_srli_si128(v38, 8));
                if ( !v24 )
                {
                  if ( wil::details::g_pfnOriginateCallback )
                    wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                  wil::details::in1diag3::_Throw_Hr(
                    retaddr,
                    133LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                    (const char *)0x80070490LL);
                  __debugbreak();
                }
                if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                        *(_QWORD *)v38.m128i_i64[0] + 4LL * v24,
                                        &v47)
                  && (v25 = v47, v47 < 0x100000000LL) )
                {
                  v26 = 1;
                }
                else
                {
                  v25 = 0;
                  v26 = 0;
                }
                if ( !v26 )
                {
                  if ( wil::details::g_pfnOriginateCallback )
                    wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                  wil::details::in1diag3::_Throw_Hr(
                    retaddr,
                    134LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                    (const char *)0x8007070CLL);
                  __debugbreak();
                }
                *(_DWORD *)v42 = v25;
                *(_QWORD *)&v56 = L"ProcessStartKey";
                *((_QWORD *)&v56 + 1) = 15LL;
                v38 = *(__m128i *)JsonBuilder::find<>(v7, (__int64)v61, (__int64)v36, &v56);
                v27 = _mm_cvtsi128_si32(_mm_srli_si128(v38, 8));
                if ( !v27 )
                {
                  if ( wil::details::g_pfnOriginateCallback )
                    wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
                  wil::details::in1diag3::_Throw_Hr(
                    retaddr,
                    139LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                    (const char *)0x80070490LL);
                  __debugbreak();
                }
                if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                         *(_QWORD *)v38.m128i_i64[0] + 4LL * v27,
                                         &v48) )
                {
                  if ( wil::details::g_pfnOriginateCallback )
                    wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
                  wil::details::in1diag3::_Throw_Hr(
                    retaddr,
                    140LL,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                    (const char *)0x8007070CLL);
                  __debugbreak();
                }
                v28 = v48;
                v43 = v48;
                v29 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
                v65 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
                v30 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
                if ( v30 )
                  std::_Throw_C_error(v30);
                std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                  (_QWORD *)this + 50,
                  &v63,
                  v42);
                if ( (v25 != *(_DWORD *)&Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey
                   || v28 != *(_QWORD *)&qword_18024B2E0)
                  && v63 != *((_QWORD *)this + 51) )
                {
                  v31 = *((_QWORD *)this + 20);
                  v32 = v63;
                  TickCount64 = GetTickCount64();
                  Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::RecordUpdate(
                    (Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *)(v32 + 32),
                    v31 & 1,
                    TickCount64);
                  *(_QWORD *)(v32 + 40) = 0LL;
                  if ( *((_DWORD *)this + 198) )
                  {
                    Microsoft::Diagnostics::CUsageAnalyzer::AggregatePerProcessRecord((__int64)this + 544, v32 + 16);
                    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::erase(
                      (char *)this + 400,
                      v58,
                      v32);
                  }
                  v29 = v65;
                  v4 = v64;
                }
                v34 = _Mtx_unlock(v29);
                if ( v34 )
                  std::_Throw_C_error(v34);
              }
            }
          }
        }
        else
        {
          v40 = 0;
          v41 = 0LL;
          *(_QWORD *)&v52 = L"InstanceId";
          *((_QWORD *)&v52 + 1) = 10LL;
          JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v39, (__int64)v36, &v52);
          if ( !v39.m128i_i32[2] )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              104LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v39.m128i_i64[0] + 4LL * v39.m128i_u32[2],
                                   &v44)
            || (v16 = v44, v44 >= 0x100000000LL) )
          {
            v16 = 0;
            v14 = 0;
          }
          if ( !v14 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              105LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v40 = v16;
          *(_QWORD *)&v53 = L"ProcessStartKey";
          *((_QWORD *)&v53 + 1) = 15LL;
          v39 = *(__m128i *)JsonBuilder::find<>(v7, (__int64)v59, (__int64)v36, &v53);
          v17 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 8));
          if ( !v17 )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147943568LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              110LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v39.m128i_i64[0] + 4LL * v17,
                                   &v45) )
          {
            if ( wil::details::g_pfnOriginateCallback )
              wil::details::g_pfnOriginateCallback(0LL, 2147944204LL);
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              111LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v41 = v45;
          v18 = Microsoft::Diagnostics::CUsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v40);
          if ( v18 )
            *((_QWORD *)v18 + 1) = GetTickCount64();
        }
      }
    }
    v35 = _Mtx_unlock(v4);
    if ( v35 )
      std::_Throw_C_error(v35);
  }
}
