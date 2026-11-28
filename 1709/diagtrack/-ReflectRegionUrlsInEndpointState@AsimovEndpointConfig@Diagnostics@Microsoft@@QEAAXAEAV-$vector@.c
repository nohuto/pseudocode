/*
 * XREFs of ?ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180054DCC
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@AEAVHeartBeat@23@AEAK@Z @ 0x18005A200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_NAEBV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051320 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_tr.c)
 *     ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051410 (-GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_t.c)
 *     ?SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800535F4 (-SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::ReflectRegionUrlsInEndpointState(__int64 a1, int **a2)
{
  int *v4; // rbx
  int *v5; // r14
  __int64 v6; // rbp
  char *TicketTargetUrl; // rdi
  _QWORD *v8; // rax
  __int64 EventTargetUrl; // rax
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  int v13; // eax
  _Mtx_t v14; // [rsp+30h] [rbp-78h] BYREF
  char v15; // [rsp+38h] [rbp-70h]
  __int64 v16; // [rsp+40h] [rbp-68h]
  char pData[32]; // [rsp+50h] [rbp-58h] BYREF
  char v18[16]; // [rsp+70h] [rbp-38h] BYREF

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)a1);
  if ( !*(_BYTE *)(a1 + 248) )
  {
    v4 = *a2;
    v5 = a2[1];
    v6 = (__int64)(*a2 + 294);
    while ( v4 != v5 )
    {
      TicketTargetUrl = Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(a1, pData, *v4);
      std::wstring::operator=((_OWORD *)(v6 - 104), (__int64)TicketTargetUrl);
      std::wstring::_Tidy_deallocate((__int64)TicketTargetUrl);
      *(_QWORD *)(v6 - 8) = 0LL;
      v8 = (_QWORD *)(v6 - 24);
      if ( *(_QWORD *)v6 >= 8uLL )
        v8 = (_QWORD *)*v8;
      *(_WORD *)v8 = 0;
      *(_DWORD *)(v6 + 8) = 0;
      *(_QWORD *)(v6 + 16) = 0LL;
      EventTargetUrl = Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(a1, (__int64)pData, *v4);
      Microsoft::Diagnostics::AsimovHttpClient::SetVortexUrl(v6 - 1168, EventTargetUrl);
      std::wstring::_Tidy_deallocate((__int64)pData);
      v4 += 300;
      v6 += 1200LL;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10A0uLL) )
    {
      v10 = (const WCHAR *)(a1 + 216);
      if ( *(_QWORD *)(a1 + 240) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DE94F, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_BYTE *)(a1 + 248) = 1;
  }
  if ( v15 )
  {
    v13 = _Mtx_unlock(v14);
    if ( v13 )
      std::_Throw_C_error(v13);
  }
}
