/*
 * XREFs of ?InlineUpdate@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800901C4
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180027860 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18007D498 (-AddEtwTriggerToBuffer@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAV-$shared_ptr@VCETWTrigger@Di.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x180014350 (-RecordUpdate@ProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18002D808 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180035EC0 (-lower_bound@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Micr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18007BB7C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18007C724 (-AcquireProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProces.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18008F3A8 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 *     ?AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x18008FC74 (-AggregatePerProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@CUsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180092540 (-erase@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@CUsageAnalyzer@Diagnostics@Microsoft@.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18010BBDC (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::CUsageAnalyzer::InlineUpdate(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        __int64 *a2)
{
  char result; // al
  struct _Mtx_internal_imp_t *v5; // rdi
  unsigned int v6; // eax
  __int64 *v7; // rbx
  __int64 v8; // r14
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // ecx
  char v13; // r14
  unsigned int v14; // edx
  struct Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *v15; // rbx
  unsigned int v16; // edx
  int v17; // r15d
  char v18; // al
  unsigned int v19; // edx
  __int64 v20; // r12
  struct _Mtx_internal_imp_t *v21; // rbx
  unsigned int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rbx
  ULONGLONG TickCount64; // rax
  __int64 v26; // r8
  const GUID *v27; // r9
  unsigned int v28; // eax
  unsigned int v29; // eax
  __int128 v30; // [rsp+20h] [rbp-E0h] BYREF
  __m128i v31; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v35[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h]
  __int64 *v37; // [rsp+70h] [rbp-90h] BYREF
  int v38; // [rsp+78h] [rbp-88h]
  unsigned __int64 v39; // [rsp+80h] [rbp-80h] BYREF
  __int64 v40; // [rsp+88h] [rbp-78h] BYREF
  int v41; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v42; // [rsp+98h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v44[2]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v45[2]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v46[2]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v47[2]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v48[2]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v49[2]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v50; // [rsp+108h] [rbp+8h] BYREF
  std::_Ref_count_base *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  _BYTE v53[8]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v54; // [rsp+128h] [rbp+28h] BYREF
  __int128 v55; // [rsp+138h] [rbp+38h] BYREF
  _OWORD v56[4]; // [rsp+148h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  __int64 v58; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _Mtx_internal_imp_t *v59; // [rsp+1B0h] [rbp+B0h]
  struct _Mtx_internal_imp_t *v60; // [rsp+1B8h] [rbp+B8h]

  v52 = -2LL;
  result = *((_BYTE *)this + 448);
  if ( result )
  {
    v5 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
    v59 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464);
    v6 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 464));
    std::_Check_C_return(v6);
    if ( !*(_BYTE *)(*a2 + 40) )
    {
      std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(&v50, a2);
      v7 = (__int64 *)(*a2 + 8);
      v44[0] = L"data";
      v44[1] = 4LL;
      v37 = v7;
      v38 = 0;
      JsonBuilder::find<>(v7, &v30, (__int64)&v37, (__int64)v44);
      if ( !DWORD2(v30) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          96LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v8 = v50;
      v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 168LL))(v50);
      v10 = *v9 - *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
      if ( *v9 == *(_QWORD *)&Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
        v10 = v9[1] - *(_QWORD *)Microsoft::Diagnostics::CEventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
      if ( !v10 )
      {
        v11 = v8 + 80;
        if ( (unsigned int)std::wstring::compare(v11, (_QWORD *)this + 8) )
        {
          if ( !(unsigned int)std::wstring::compare(v11, (_QWORD *)this + 12) )
          {
            v47[0] = L"AppStateChange";
            v47[1] = 14LL;
            JsonBuilder::find<>(v7, &v31, (__int64)&v30, (__int64)v47);
            if ( !v31.m128i_i32[2] )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                125LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                (const char *)0x80070490LL);
              __debugbreak();
            }
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                     *(_QWORD *)v31.m128i_i64[0] + 4LL * v31.m128i_u32[2],
                                     &v41) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                126LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                (const char *)0x8007070CLL);
              __debugbreak();
            }
            if ( v41 == 3 )
            {
              *(_DWORD *)v35 = 0;
              v36 = 0LL;
              v48[0] = L"InstanceId";
              v48[1] = 10LL;
              v31 = *(__m128i *)JsonBuilder::find<>(v7, &v55, (__int64)&v30, (__int64)v48);
              v16 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 8));
              if ( !v16 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  134LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                      *(_QWORD *)v31.m128i_i64[0] + 4LL * v16,
                                      &v42)
                && (v17 = v42, v42 < 0x100000000LL) )
              {
                v18 = 1;
              }
              else
              {
                v17 = 0;
                v18 = 0;
              }
              if ( !v18 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  135LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              *(_DWORD *)v35 = v17;
              v49[0] = L"ProcessStartKey";
              v49[1] = 15LL;
              v31 = *(__m128i *)JsonBuilder::find<>(v7, v56, (__int64)&v30, (__int64)v49);
              v19 = _mm_cvtsi128_si32(_mm_srli_si128(v31, 8));
              if ( !v19 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  140LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                  (const char *)0x80070490LL);
                __debugbreak();
              }
              if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                       *(_QWORD *)v31.m128i_i64[0] + 4LL * v19,
                                       &v43) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  141LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
                  (const char *)0x8007070CLL);
                __debugbreak();
              }
              v20 = v43;
              v36 = v43;
              v21 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608);
              v60 = (Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608);
              v22 = _Mtx_lock((Microsoft::Diagnostics::CUsageAnalyzer *)((char *)this + 608));
              std::_Check_C_return(v22);
              std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
                (_QWORD *)this + 68,
                &v58,
                v35);
              if ( (v17 != *(_DWORD *)&Microsoft::Diagnostics::CUsageAnalyzer::UtcProcessKey
                 || v20 != *(_QWORD *)&qword_1801CE3F0)
                && v58 != *((_QWORD *)this + 69) )
              {
                v23 = *((_QWORD *)this + 38);
                v24 = v58;
                TickCount64 = GetTickCount64();
                Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord::RecordUpdate(
                  (Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord *)(v24 + 32),
                  v23 & 1,
                  TickCount64);
                *(_QWORD *)(v24 + 40) = 0LL;
                if ( *((_DWORD *)this + 210) )
                {
                  Microsoft::Diagnostics::CUsageAnalyzer::AggregatePerProcessRecord(
                    (__int64 *)this + 86,
                    v24 + 16,
                    v26,
                    v27);
                  std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::CUsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::CUsageAnalyzer::ProcessRecord>>,0>>::erase(
                    (char *)this + 544,
                    v53,
                    v24);
                }
                v21 = v60;
                v5 = v59;
              }
              v28 = _Mtx_unlock(v21);
              std::_Check_C_return(v28);
            }
          }
        }
        else
        {
          v33 = 0;
          v34 = 0LL;
          v45[0] = L"InstanceId";
          v45[1] = 10LL;
          JsonBuilder::find<>(v7, &v32, (__int64)&v30, (__int64)v45);
          if ( !v32.m128i_i32[2] )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              105LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( (unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                  *(_QWORD *)v32.m128i_i64[0] + 4LL * v32.m128i_u32[2],
                                  &v39)
            && (v12 = v39, v39 < 0x100000000LL) )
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
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              106LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v33 = v12;
          v46[0] = L"ProcessStartKey";
          v46[1] = 15LL;
          v32 = *(__m128i *)JsonBuilder::find<>(v7, &v54, (__int64)&v30, (__int64)v46);
          v14 = _mm_cvtsi128_si32(_mm_srli_si128(v32, 8));
          if ( !v14 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              111LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x80070490LL);
            __debugbreak();
          }
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                                   *(_QWORD *)v32.m128i_i64[0] + 4LL * v14,
                                   &v40) )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              112LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\usageanalyzer.cpp",
              (const char *)0x8007070CLL);
            __debugbreak();
          }
          v34 = v40;
          v15 = Microsoft::Diagnostics::CUsageAnalyzer::AcquireProcessRecord(this, (const struct ProcessKey *)&v33);
          if ( v15 )
            *((_QWORD *)v15 + 1) = GetTickCount64();
        }
      }
      if ( v51 )
        std::_Ref_count_base::_Decref(v51);
    }
    v29 = _Mtx_unlock(v5);
    return std::_Check_C_return(v29);
  }
  return result;
}
