/*
 * XREFs of ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180002C90 (-PopulateFromOsInternal@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800EFC80 (-LoadSettingsFromHost@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     _lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator() @ 0x1801021E8 (_lambda_50c5a16f4b5124d2f557eb98bc5e1f67_--operator().c)
 *     ?SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180102C58 (-SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180104668 (-ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18015AE20 (-LoadSettingsFromHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K@Z @ 0x18016B2D0 (--0JsonBuilder@@QEAA@PEBX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CAgent::OnMessageReceived(
        Microsoft::Diagnostics::CAgent *this,
        char a2,
        __int64 a3)
{
  void *v6; // rdx
  const GUID *v7; // r9
  unsigned int v8; // r10d
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  UINT32 cData; // r10d
  const struct _TlgProvider_t *v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  UINT32 v19; // r10d
  _DWORD *v20; // rax
  int SettingsFromHost; // eax
  unsigned int v22; // edi
  void *v23; // rdx
  int v24; // eax
  unsigned int v25; // edi
  void *v26; // rdx
  int v27; // eax
  unsigned int v28; // edi
  const struct _TlgProvider_t *v29; // rcx
  const GUID *v30; // r8
  const GUID *v31; // r9
  void *v32; // rdx
  char v33; // [rsp+30h] [rbp-198h] BYREF
  char v34; // [rsp+31h] [rbp-197h] BYREF
  _BYTE v35[8]; // [rsp+38h] [rbp-190h] BYREF
  char v36; // [rsp+40h] [rbp-188h]
  int v37; // [rsp+48h] [rbp-180h] BYREF
  int v38; // [rsp+4Ch] [rbp-17Ch] BYREF
  void *lpMem[2]; // [rsp+50h] [rbp-178h] BYREF
  int v40; // [rsp+60h] [rbp-168h]
  _QWORD v41[3]; // [rsp+68h] [rbp-160h] BYREF
  _BYTE v42[32]; // [rsp+80h] [rbp-148h] BYREF
  char *v43; // [rsp+A0h] [rbp-128h]
  __int64 v44; // [rsp+A8h] [rbp-120h]
  void *v45; // [rsp+B0h] [rbp-118h]
  __int64 v46; // [rsp+B8h] [rbp-110h]
  _BYTE v47[32]; // [rsp+D0h] [rbp-F8h] BYREF
  char *v48; // [rsp+F0h] [rbp-D8h]
  __int64 v49; // [rsp+F8h] [rbp-D0h]
  void *v50; // [rsp+100h] [rbp-C8h]
  __int64 v51; // [rsp+108h] [rbp-C0h]
  _BYTE pData[32]; // [rsp+120h] [rbp-A8h] BYREF
  char *v53; // [rsp+140h] [rbp-88h]
  __int64 v54; // [rsp+148h] [rbp-80h]
  _BYTE v55[32]; // [rsp+158h] [rbp-70h] BYREF
  int *v56; // [rsp+178h] [rbp-50h]
  __int64 v57; // [rsp+180h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v41[1] = -2LL;
  v41[0] = this;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)v35, v41);
  LODWORD(v7) = hProvider;
  v8 = 4;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v34 = a2;
    v53 = &v34;
    v54 = 1LL;
    TlgWrite(v9, &unk_1801CD300, v10, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    LODWORD(v7) = hProvider;
    v8 = 4;
  }
  if ( a2 == 1 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL) != 1 )
      goto LABEL_6;
    v33 = **(_BYTE **)(*(_QWORD *)a3 + 24LL);
    if ( v33 != 3 )
    {
      if ( (unsigned int)v7 > v8 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v43 = &v33;
        v44 = 1LL;
        v45 = &Microsoft::Diagnostics::CAgentManager::k_currentAgentProtocolVersion;
        v46 = 1LL;
        TlgWrite(v12, &unk_1801CD23D, v13, v14, cData, (EVENT_DATA_DESCRIPTOR *)v42);
      }
      if ( v36 )
      {
        v36 = 0;
        lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()((__int64)v35, v6);
      }
      return 2147942487LL;
    }
    if ( (unsigned int)v7 > v8 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v48 = &v33;
      v49 = 1LL;
      v50 = &Microsoft::Diagnostics::CAgentManager::k_currentAgentProtocolVersion;
      v51 = 1LL;
      TlgWrite(v16, &unk_1801CD280, v17, v18, v19, (EVENT_DATA_DESCRIPTOR *)v47);
    }
    *(_BYTE *)(*((_QWORD *)this + 17) + 153LL) = 1;
    *((_BYTE *)this + 96) = 1;
LABEL_36:
    v36 = 0;
    v27 = Microsoft::Diagnostics::CAgentTransport::ReceiveAgentMessage(*((Microsoft::Diagnostics::CAgentTransport **)this
                                                                       + 17));
    v28 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1D2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
        (const char *)(unsigned int)v27);
      return v28;
    }
    return 0LL;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 17) + 153LL) && a2 == 2 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL) != v8
      || (v20 = *(_DWORD **)(*(_QWORD *)a3 + 24LL), *v20 > 0x1FFu) )
    {
LABEL_6:
      if ( v36 )
      {
        v36 = 0;
        lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()((__int64)v35, v6);
      }
      return 13LL;
    }
    Microsoft::Diagnostics::CAuthorizationInfo::PopulateFromOsInternal(&v37, *v20);
    v40 = v37;
    dword_18024C5C0 = v37;
    goto LABEL_36;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 17) + 153LL) || a2 != 3 )
  {
    if ( !*(_BYTE *)(*((_QWORD *)this + 17) + 153LL) || a2 != 5 )
    {
      v28 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1C6,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
              (const char *)0xD);
      if ( v36 )
      {
        v36 = 0;
        lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()((__int64)v35, v32);
      }
      return v28;
    }
    if ( *(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL) != v8 )
      goto LABEL_6;
    v38 = **(_DWORD **)(*(_QWORD *)a3 + 24LL);
    if ( hProvider > v8 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v56 = &v38;
      v57 = 4LL;
      TlgWrite(v29, &unk_1801CD202, v30, v31, 3u, (EVENT_DATA_DESCRIPTOR *)v55);
    }
    v36 = 0;
    Microsoft::Diagnostics::CAgent::SignalReset(this, 1);
    return 0LL;
  }
  JsonBuilder::JsonBuilder(
    (JsonBuilder *)lpMem,
    *(const void **)(*(_QWORD *)a3 + 24LL),
    (unsigned int)(*(_DWORD *)(*(_QWORD *)a3 + 32LL) - *(_DWORD *)(*(_QWORD *)a3 + 24LL)));
  SettingsFromHost = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromHost(
                       xmmword_18024C4B0,
                       (struct JsonBuilder *)lpMem);
  v22 = SettingsFromHost;
  if ( SettingsFromHost >= 0 )
  {
    v24 = Microsoft::Diagnostics::CAgentETWConsumer::LoadSettingsFromHost(
            xmmword_18024C5A8,
            (struct JsonBuilder *)lpMem);
    v25 = v24;
    if ( v24 >= 0 )
    {
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      goto LABEL_36;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1B0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v24);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    if ( v36 )
    {
      v36 = 0;
      lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()((__int64)v35, v26);
    }
    return v25;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1AF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)SettingsFromHost);
    JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
    if ( v36 )
    {
      v36 = 0;
      lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()((__int64)v35, v23);
    }
    return v22;
  }
}
