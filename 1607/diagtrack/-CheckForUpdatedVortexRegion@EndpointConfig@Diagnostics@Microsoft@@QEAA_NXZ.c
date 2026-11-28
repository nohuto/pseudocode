/*
 * XREFs of ?CheckForUpdatedVortexRegion@EndpointConfig@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180012490
 * Callers:
 *     ??0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180012130 (--0EndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?Get@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000F4C8 (-Get@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics.c)
 *     ?StringToVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4VortexRegion@23@@Z @ 0x1800123D8 (-StringToVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_tra.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ?SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z @ 0x180087014 (-SetVortexRegion@EndpointConfig@Diagnostics@Microsoft@@AEAAJW4VortexRegion@23@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::EndpointConfig::CheckForUpdatedVortexRegion(
        Microsoft::Diagnostics::EndpointConfig *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int64 v6; // r9
  const WCHAR *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  const WCHAR *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  const WCHAR *v14; // rdx
  __int64 v15; // r10
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  int cData; // [rsp+28h] [rbp-69h]
  unsigned int v19; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-55h] BYREF
  __int64 v21; // [rsp+40h] [rbp-51h]
  LPCWSTR pwsz[4]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v24[16]; // [rsp+88h] [rbp-9h] BYREF
  _BYTE v25[16]; // [rsp+98h] [rbp+7h] BYREF
  unsigned int *v26; // [rsp+A8h] [rbp+17h] BYREF
  int v27; // [rsp+B0h] [rbp+1Fh]
  int v28; // [rsp+B4h] [rbp+23h]
  _BYTE v29[16]; // [rsp+B8h] [rbp+27h] BYREF
  unsigned int *v30; // [rsp+C8h] [rbp+37h]
  int v31; // [rsp+D0h] [rbp+3Fh]
  int v32; // [rsp+D4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v21 = -2LL;
  v2 = Microsoft::Diagnostics::CDynamicConfig<std::wstring>::Get((__int64)this + 144);
  v3 = *((unsigned int *)this + 94);
  v5 = Microsoft::Diagnostics::EndpointConfig::StringToVortexRegion(v4, v2, &v20);
  v6 = (unsigned int)v5;
  v19 = v5;
  if ( v5 < 0 )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, (LPCWSTR)off_180146F70[v3]);
      v8 = (const WCHAR *)std::wstring::c_str(v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v8);
      v26 = &v19;
      v27 = 4;
      v28 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A459, v9, v10, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      v6 = v19;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x88C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)v6,
      cData);
    return 0;
  }
  if ( v20 == (_DWORD)v3 )
    return 0;
  v11 = (const WCHAR *)((char *)this + 80);
  std::wstring::wstring(pwsz, (char *)this + 80);
  v12 = Microsoft::Diagnostics::EndpointConfig::SetVortexRegion(this, v20);
  v19 = v12;
  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, (LPCWSTR)off_180146F70[v3]);
    v14 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v14 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v26, *(LPCWSTR *)(v15 + 8LL * *((unsigned int *)this + 94)));
    if ( *((_QWORD *)this + 13) >= 8uLL )
      v11 = *(const WCHAR **)v11;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v29, v11);
    v30 = &v19;
    v31 = 4;
    v32 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A3F8, v16, v17, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    v12 = v19;
  }
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x89D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploader.cpp",
      (const char *)(unsigned int)v12,
      cData);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(pwsz, v13, 0LL);
  return 1;
}
