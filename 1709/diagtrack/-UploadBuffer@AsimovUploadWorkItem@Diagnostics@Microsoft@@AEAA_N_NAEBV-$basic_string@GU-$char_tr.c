/*
 * XREFs of ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@AEAVHeartBeat@23@AEAK@Z @ 0x18005A200
 * Callers:
 *     ?UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18005A58C (-UploadOneItem@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z @ 0x180054BCC (-CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z.c)
 *     ?ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180054DCC (-ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV-$vector@.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAVHeartBeat@23@J@Z @ 0x180058450 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAVHeartBeat@23@J@Z.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUResponse@AsimovHttpClient@23@AEAVHeartBeat@23@AEAK@Z @ 0x18005865C (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_KKKAEBV-$map@V-$basic_s.c)
 *     ?StorageBufferTypeToVortexEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AW4VortexEndpointType@23@W4StorageBufferType@@@Z @ 0x180059D7C (-StorageBufferTypeToVortexEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AW4VortexEndp.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointState@23@@Z @ 0x180059F54 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointState@23@@.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18009D714 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@G.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015D094 (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
        __int64 a1,
        bool a2,
        unsigned __int64 *a3,
        __int64 ***a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        Microsoft::Diagnostics::HeartBeat *a9,
        _DWORD *a10)
{
  Microsoft::Diagnostics::AsimovUploadQueue *v11; // r13
  char *v12; // rdi
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rsi
  const WCHAR *v21; // rdx
  LPCGUID v22; // r8
  LPCGUID v23; // r9
  Microsoft::Diagnostics::AsimovUploadWorkItem *v24; // rcx
  __int64 v25; // rbx
  __int64 AuthenticationIdentity; // rax
  const struct _TlgProvider_t *v27; // rcx
  const GUID *v28; // r8
  const GUID *v29; // r9
  char v30; // di
  struct _Mtx_internal_imp_t *TickCount64; // r14
  int v32; // eax
  Microsoft::Diagnostics::AsimovUploadWorkItem *v33; // rcx
  void *v34; // rbx
  bool v35[8]; // [rsp+58h] [rbp-B0h] BYREF
  void *Block; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 *v37; // [rsp+68h] [rbp-A0h]
  _DWORD *v38; // [rsp+70h] [rbp-98h]
  __int64 ***v39; // [rsp+78h] [rbp-90h]
  __int64 v40; // [rsp+80h] [rbp-88h]
  __int64 v41; // [rsp+88h] [rbp-80h]
  LPCWSTR pwsz[4]; // [rsp+90h] [rbp-78h] BYREF
  _OWORD v43[2]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  bool *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  _BYTE v47[16]; // [rsp+108h] [rbp+0h] BYREF

  v41 = -2LL;
  v39 = a4;
  v37 = a3;
  v35[2] = a2;
  v40 = a1;
  v38 = a10;
  *a10 = 0;
  if ( *(_BYTE *)(a1 + 992) )
    return 1;
  v11 = xmmword_18026EAF8;
  v12 = (char *)xmmword_18026EAF8 + 256;
  v35[1] = 0;
  v35[0] = 0;
  Microsoft::Diagnostics::AsimovEndpointConfig::CheckForUpdatedVortexRegion(
    (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)xmmword_18026EAF8 + 256),
    0,
    &v35[1],
    v35);
  if ( v35[0] )
  {
    Microsoft::Diagnostics::AsimovEndpointConfig::ReflectRegionUrlsInEndpointState((__int64)v12, (int **)v11 + 186);
    *(_DWORD *)&v35[4] = Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToVortexEndpointType(
                           a8,
                           v16,
                           v17,
                           v18);
    v20 = *((_QWORD *)v11 + 186) + 1200LL * *(unsigned int *)&v35[4];
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v45 = &v35[4];
      v46 = 4LL;
      std::wstring::wstring((__int64)pwsz);
      v21 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v21 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v21);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DECF6, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
    v43[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v43[0]) = 0;
    if ( v35[2] || (unsigned int)XblaIsConsole(v19) )
    {
      v25 = xmmword_18026EAA8;
      std::wstring::wstring((__int64)pwsz);
      AuthenticationIdentity = Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
                                 (Microsoft::Diagnostics::XTokenIdentityProvider *)(v25 + 600),
                                 pData);
      std::wstring::operator=(v43, AuthenticationIdentity);
      std::wstring::_Tidy_deallocate((__int64)pData);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
    }
    Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
      v24,
      (struct Microsoft::Diagnostics::EndpointState *)v20);
    if ( *(_DWORD *)(v20 + 1184) == -2147023834 )
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        TlgWrite(v27, &unk_1801DECB2, v28, v29, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v30 = 0;
    }
    else
    {
      TickCount64 = (struct _Mtx_internal_imp_t *)GetTickCount64();
      Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpAttempts(a9);
      Block = 0LL;
      v32 = Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
              v20 + 8,
              (unsigned __int64 *)(v20 + 1152),
              (unsigned __int64 *)v43,
              v37,
              (__int64)v11 + 1512,
              a7,
              (__int64 *)a5,
              a6,
              &Block);
      v34 = Block;
      if ( v32 >= 0 )
      {
        v30 = Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
                v40,
                TickCount64,
                a6,
                *(_DWORD *)(a5 + 8) - *(_DWORD *)a5,
                v39,
                (__int64)Block,
                a9,
                v38);
      }
      else
      {
        Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(v33, a9, v32);
        v30 = 0;
      }
      if ( v34 )
      {
        std::string::_Tidy_deallocate((__int64)v34 + 32);
        std::wstring::_Tidy_deallocate((__int64)v34);
        operator delete(v34);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v43);
    return v30;
  }
  else
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        TlgWrite(v13, &unk_1801DED4E, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return 0;
  }
}
