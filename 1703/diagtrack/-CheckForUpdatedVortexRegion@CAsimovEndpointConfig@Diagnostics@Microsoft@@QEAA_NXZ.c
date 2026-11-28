/*
 * XREFs of ?CheckForUpdatedVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800199EC
 * Callers:
 *     ??0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180019740 (--0CAsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?StringToVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4VortexRegion@23@@Z @ 0x180019680 (-StringToVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$c.c)
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001ABA4 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800467D0 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ @ 0x180046C0C (-empty@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007D260 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 *     ?SetVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x1800D82FC (-SetVortexRegion@CAsimovEndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CAsimovEndpointConfig::CheckForUpdatedVortexRegion(
        Microsoft::Diagnostics::CAsimovEndpointConfig *this)
{
  char v2; // di
  __int64 CommercialId; // rax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rcx
  const char *v9; // r9
  int v10; // eax
  unsigned __int64 v11; // r9
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  unsigned int v15; // eax
  unsigned __int64 v16; // r9
  const WCHAR *v17; // rdx
  __int64 v18; // r10
  const WCHAR *v19; // rdx
  LPCGUID v20; // r8
  LPCGUID v21; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  char v24; // [rsp+38h] [rbp-D0h] BYREF
  char v25; // [rsp+39h] [rbp-CFh] BYREF
  unsigned int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v27; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h]
  LPCWSTR v29[4]; // [rsp+50h] [rbp-B8h] BYREF
  LPCWSTR pwsz[5]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+98h] [rbp-70h] BYREF
  char *v32; // [rsp+B8h] [rbp-50h] BYREF
  int v33; // [rsp+C0h] [rbp-48h]
  int v34; // [rsp+C4h] [rbp-44h]
  char *v35; // [rsp+C8h] [rbp-40h] BYREF
  int v36; // [rsp+D0h] [rbp-38h]
  int v37; // [rsp+D4h] [rbp-34h]
  unsigned int *v38; // [rsp+D8h] [rbp-30h] BYREF
  int v39; // [rsp+E0h] [rbp-28h]
  int v40; // [rsp+E4h] [rbp-24h]
  char v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int *v42; // [rsp+F8h] [rbp-10h]
  int v43; // [rsp+100h] [rbp-8h]
  int v44; // [rsp+104h] [rbp-4h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v28 = -2LL;
  v2 = 0;
  CommercialId = Microsoft::Diagnostics::EnterpriseData::GetCommercialId((char *)this + 456, v29);
  v24 = (unsigned __int8)std::wstring::empty(CommercialId) == 0;
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v29);
  v25 = *((_BYTE *)this + 1096);
  if ( v24 != v25 )
  {
    *((_BYTE *)this + 1096) = v24;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v32 = &v25;
      v33 = 1;
      v34 = 0;
      v35 = &v24;
      v36 = 1;
      v37 = 0;
      TlgWrite(v4, &unk_1801C8557, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v2 = 1;
  }
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((char *)this + 128, pwsz);
  v7 = *((unsigned int *)this + 112);
  v10 = Microsoft::Diagnostics::CAsimovEndpointConfig::StringToVortexRegion(v8, pwsz, &v27, v9);
  v11 = (unsigned int)v10;
  v26 = v10;
  if ( v10 >= 0 )
  {
    if ( v27 != (_DWORD)v7 )
    {
      std::wstring::wstring(v29, *((_QWORD *)this + 10));
      v15 = Microsoft::Diagnostics::CAsimovEndpointConfig::SetVortexRegion(this, v27);
      v16 = v15;
      v26 = v15;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        TlgCreateWsz(
          (PEVENT_DATA_DESCRIPTOR)&v32,
          (LPCWSTR)(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexRegionNames)[v7]);
        v17 = (const WCHAR *)v29;
        if ( v29[3] >= (LPCWSTR)8 )
          v17 = v29[0];
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v35, v17);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v38, *(LPCWSTR *)(v18 + 8LL * *((unsigned int *)this + 112)));
        v19 = (const WCHAR *)*((_QWORD *)this + 10);
        if ( *((_QWORD *)v19 + 3) >= 8uLL )
          v19 = *(const WCHAR **)v19;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v19);
        v42 = &v26;
        v43 = 4;
        v44 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8498, v20, v21, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        v16 = v26;
      }
      if ( (v16 & 0x80000000) != 0LL )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBD,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
          (const char *)v16,
          cData);
      v2 = 1;
      Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v29);
    }
  }
  else
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      TlgCreateWsz(
        (PEVENT_DATA_DESCRIPTOR)&v32,
        (LPCWSTR)(&Microsoft::Diagnostics::CAsimovEndpointConfig::k_vortexRegionNames)[v7]);
      v12 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v12 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v35, v12);
      v38 = &v26;
      v39 = 4;
      v40 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8505, v13, v14, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v11 = v26;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xAC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
      (const char *)v11,
      cData);
  }
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwsz);
  return v2;
}
