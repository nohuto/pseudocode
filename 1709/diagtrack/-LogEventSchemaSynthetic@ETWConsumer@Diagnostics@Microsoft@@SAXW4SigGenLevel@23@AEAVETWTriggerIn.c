/*
 * XREFs of ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXW4SigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000F3B0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180122794 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x180008200 (-AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z.c)
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x18000F110 (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18000F920 (-LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180033E54 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18003B3BC (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18005F838 (-GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$cha.c)
 *     ?RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800601B0 (-RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$.c)
 *     ?AddValue@?$JsonImplementType@PEAG@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEBG@Z @ 0x180157554 (-AddValue@-$JsonImplementType@PEAG@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogEventSchemaSynthetic(
        int a1,
        __int64 a2,
        __int64 a3,
        struct Microsoft::Diagnostics::AsimovSyntheticEvent **a4,
        Microsoft::Diagnostics::EventSignatureBuilder **a5)
{
  _QWORD *v9; // r14
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *FullyQualifiedName; // rax
  _WORD *v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  _WORD *v17; // rdi
  __int64 v18; // rcx
  const WCHAR *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rax
  const wchar_t *v23; // rdi
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v24; // rbx
  __int64 v25; // rax
  int v26; // r8d
  int v27; // r8d
  unsigned __int64 *v28; // rax
  int v29; // r8d
  unsigned __int64 *v30; // rax
  struct Microsoft::Diagnostics::AsimovSyntheticEvent *v31; // rbx
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // rbx
  __int64 v35; // rax
  _QWORD *ProviderBinaryPath; // rax
  int v37; // r8d
  __m128i v38; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-90h]
  __m128i v41; // [rsp+80h] [rbp-80h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v44[4]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v45[4]; // [rsp+E0h] [rbp-20h] BYREF

  v40 = -2LL;
  if ( *a5 )
  {
    Microsoft::Diagnostics::ETWConsumer::FinalizeSignature((__int64)&v42, *a5, a2, *(_DWORD *)(a3 + 68) >> 4);
    v39[0] = v42;
    v39[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v42) = 0;
    *(_BYTE *)(a2 + 325) |= 1u;
    v9 = (_QWORD *)(a2 + 56);
    std::wstring::operator=((_OWORD *)(a2 + 56), (__int64)v39);
    std::wstring::~wstring((unsigned __int64 *)v39);
    if ( BYTE2(dword_18026EBA0) )
    {
      v41.m128i_i64[0] = a2 + 8;
      v41.m128i_i32[2] = 0;
      v38 = v41;
      Microsoft::Diagnostics::IAsimovEvent::AddEventSignaturePartAFields(a2, &v38);
    }
    if ( (unsigned int)(a1 - 3) <= 1
      || a1 == 2
      && (v10 = (__int64)*(&xmmword_18026EB58 + 1),
          v11 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2),
          (unsigned __int8)Microsoft::Diagnostics::SchemaRequestManager::RemoveRequestedEvents(v10, v11, a2 + 56)) )
    {
      FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
      v13 = FullyQualifiedName;
      if ( FullyQualifiedName[3] >= 8uLL )
        v13 = (_WORD *)*FullyQualifiedName;
      v14 = FullyQualifiedName[2];
      if ( v14 )
      {
        v15 = v14 - 1;
        v16 = -1LL;
        if ( v15 != -1 )
          v16 = v15;
        v17 = &v13[v16];
LABEL_13:
        v18 = 1LL;
        v19 = L".";
        while ( *v19 != *v17 )
        {
          ++v19;
          if ( !--v18 )
          {
            if ( v17 == v13 )
              goto LABEL_19;
            --v17;
            goto LABEL_13;
          }
        }
        v20 = v17 - v13;
      }
      else
      {
LABEL_19:
        v20 = -1LL;
      }
      v21 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
      std::wstring::substr(v21, v45, v20 + 1, -1LL);
      v22 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
      std::wstring::substr(v22, v44, 0LL, v20);
      if ( *(_BYTE *)(a2 + 481) )
      {
        if ( *(_BYTE *)(a2 + 481) == 1 )
          v23 = L"TraceLogging";
        else
          v23 = (const wchar_t *)v41.m128i_i64[0];
      }
      else
      {
        v23 = L"Manifested";
      }
      v41.m128i_i64[0] = (__int64)L"GroupID";
      v41.m128i_i64[1] = 7LL;
      v24 = *a4;
      v25 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
      JsonBuilder::AddValue((_DWORD)v24 + 8, (unsigned int)&v38, 0, (_DWORD)v24 + 512, (__int64)&v41, 251, 16, v25);
      v41.m128i_i64[0] = *(_QWORD *)(a2 + 472);
      v38.m128i_i64[0] = (__int64)L"Keyword";
      v38.m128i_i64[1] = 7LL;
      JsonBuilder::AddValue(
        *(_DWORD *)a4 + 8,
        (unsigned int)v39,
        0,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        246,
        8,
        (__int64)&v41);
      v38.m128i_i64[0] = (__int64)L"LoggingSource";
      v38.m128i_i64[1] = 13LL;
      JsonImplementType<unsigned short *>::AddValue(
        (unsigned int)v39,
        *(_DWORD *)a4 + 8,
        v26,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        (__int64)v23);
      v28 = v45;
      if ( v45[3] >= 8 )
        v28 = (unsigned __int64 *)v45[0];
      v38.m128i_i64[0] = (__int64)L"Name";
      v38.m128i_i64[1] = 4LL;
      JsonImplementType<unsigned short *>::AddValue(
        (unsigned int)v39,
        *(_DWORD *)a4 + 8,
        v27,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        (__int64)v28);
      v30 = v44;
      if ( v44[3] >= 8 )
        v30 = (unsigned __int64 *)v44[0];
      v38.m128i_i64[0] = (__int64)L"Provider";
      v38.m128i_i64[1] = 8LL;
      JsonImplementType<unsigned short *>::AddValue(
        (unsigned int)v39,
        *(_DWORD *)a4 + 8,
        v29,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        (__int64)v30);
      v38.m128i_i64[0] = (__int64)L"ProviderGUID";
      v38.m128i_i64[1] = 12LL;
      v31 = *a4;
      v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
      JsonBuilder::AddValue((_DWORD)v31 + 8, (unsigned int)v39, 0, (_DWORD)v31 + 512, (__int64)&v38, 251, 16, v32);
      v41.m128i_i32[0] = *(_DWORD *)(a3 + 68) >> 4;
      v38.m128i_i64[0] = (__int64)L"Tags";
      v38.m128i_i64[1] = 4LL;
      JsonBuilder::AddValue(
        *(_DWORD *)a4 + 8,
        (unsigned int)v39,
        0,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        246,
        4,
        (__int64)&v41);
      if ( *(_QWORD *)(a2 + 80) >= 8uLL )
        v9 = (_QWORD *)*v9;
      v38.m128i_i64[0] = (__int64)L"CsSig";
      v38.m128i_i64[1] = 5LL;
      JsonImplementType<unsigned short *>::AddValue(
        (unsigned int)v39,
        *(_DWORD *)a4 + 8,
        v33,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        (__int64)v9);
      v34 = (__int64)*(&xmmword_18026EB58 + 1);
      v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
      ProviderBinaryPath = (_QWORD *)Microsoft::Diagnostics::SchemaRequestManager::GetProviderBinaryPath(v34, &v41, v35);
      if ( ProviderBinaryPath[3] >= 8uLL )
        ProviderBinaryPath = (_QWORD *)*ProviderBinaryPath;
      v38.m128i_i64[0] = (__int64)L"ProviderBinary";
      v38.m128i_i64[1] = 14LL;
      JsonImplementType<unsigned short *>::AddValue(
        (unsigned int)v39,
        *(_DWORD *)a4 + 8,
        v37,
        *(_DWORD *)a4 + 512,
        (__int64)&v38,
        (__int64)ProviderBinaryPath);
      std::wstring::~wstring((unsigned __int64 *)&v41);
      if ( BYTE2(dword_18026EBA0) || a1 != 4 )
        Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(*a4, 1);
      else
        Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent(*a4);
      std::wstring::~wstring(v44);
      std::wstring::~wstring(v45);
    }
    std::wstring::~wstring((unsigned __int64 *)&v42);
  }
}
