/*
 * XREFs of ?LoadSchemaRequestsFromHost@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180008D20
 * Callers:
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC550 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VIoR.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2D4 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002A2F0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18005F5D4 (-AddSchemaRequest@SchemaRequestManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@USignatureRequest@Diagnostics@Microsoft@@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18006094C (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180157DC8 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180157E94 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::LoadSchemaRequestsFromHost(
        Microsoft::Diagnostics::SchemaRequestManager *this,
        struct JsonBuilder *a2)
{
  std::_Mutex_base *v4; // rbx
  const char *v5; // r9
  __int64 result; // rax
  __int64 v7; // rdi
  const GUID *v8; // r8
  const GUID *v9; // r9
  unsigned int Index; // edi
  JsonBuilder *v11; // r14
  __m128i v12; // xmm1
  const WCHAR *v13; // rdx
  const WCHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  UINT32 cData; // [rsp+20h] [rbp-108h]
  __int128 v18; // [rsp+30h] [rbp-F8h] BYREF
  JsonBuilder *v19; // [rsp+40h] [rbp-E8h] BYREF
  unsigned int v20[2]; // [rsp+48h] [rbp-E0h]
  char *v21; // [rsp+50h] [rbp-D8h]
  __int128 v22; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+70h] [rbp-B8h]
  LPCWSTR pwsz[4]; // [rsp+78h] [rbp-B0h] BYREF
  LPCWSTR pData[5]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE v26[32]; // [rsp+C0h] [rbp-68h] BYREF
  _BYTE v27[16]; // [rsp+E0h] [rbp-48h] BYREF
  _BYTE v28[16]; // [rsp+F0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v23 = -2LL;
  try
  {
    v4 = (Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 16);
    v21 = (char *)this + 16;
    std::_Mutex_base::lock((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 16));
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Microsoft::Diagnostics::SignatureRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Microsoft::Diagnostics::SignatureRequest>>>,0>>::clear(this);
    v19 = (JsonBuilder *)L"schemaRequests";
    *(_QWORD *)v20 = 14LL;
    *(_QWORD *)&v18 = a2;
    DWORD2(v18) = 0;
    v22 = v18;
    JsonBuilder::find<>(a2, &v18, &v22, &v19);
    if ( DWORD2(v18) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v18 + 4LL * DWORD2(v18) + 7) == 0xFF )
      {
        v7 = JsonIterator::end(&v18, &v22);
        if ( *(_DWORD *)(JsonIterator::begin(&v18, &v19) + 8) == *(_DWORD *)(v7 + 8)
          && hProvider > 4u
          && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208000uLL) )
        {
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF2C5, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        JsonIterator::begin(&v18, &v19);
        Index = v20[0];
        v11 = v19;
        while ( Index != *(_DWORD *)(JsonIterator::end(&v18, &v22) + 8) )
        {
          std::wstring::wstring(
            pwsz,
            *(_QWORD *)v11 + 12LL + 4LL * Index,
            *(_DWORD *)(*(_QWORD *)v11 + 4LL * Index + 4) & 0xFFFFFF);
          if ( *(_BYTE *)(*(_QWORD *)v11 + 4LL * Index + 7) != 0xF5 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x167,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
              (const char *)0x8007070CLL,
              cData);
            std::wstring::~wstring((unsigned __int64 *)pwsz);
            std::_Mutex_base::unlock(v4);
            return 2147944204LL;
          }
          v12 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(&v19);
          std::wstring::wstring(pData, v12.m128i_i64[0], _mm_srli_si128(v12, 8).m128i_u64[0]);
          if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x208000uLL) )
          {
            v13 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v13 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v27, v13);
            v14 = (const WCHAR *)pData;
            if ( pData[3] >= (LPCWSTR)8 )
              v14 = pData[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v14);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DF27C, v15, v16, 4u, (EVENT_DATA_DESCRIPTOR *)v26);
          }
          Microsoft::Diagnostics::SchemaRequestManager::AddSchemaRequest(this, pwsz, pData);
          std::wstring::~wstring((unsigned __int64 *)pData);
          std::wstring::~wstring((unsigned __int64 *)pwsz);
          Index = JsonBuilder::NextIndex(v11, Index);
        }
        std::_Mutex_base::unlock(v4);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x156,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)0x8007070CLL,
          cData);
        std::_Mutex_base::unlock(v4);
        result = 2147944204LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x155,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
        (const char *)0x8007000DLL,
        cData);
      std::_Mutex_base::unlock(v4);
      result = 2147942413LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x177,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v5);
  }
  return result;
}
