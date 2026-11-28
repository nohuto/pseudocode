/*
 * XREFs of ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18004D1F0 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$emplace_back@$$V@?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18004DDD0 (--$emplace_back@$$V@-$vector@UEndpointState@Diagnostics@Microsoft@@V-$allocator@UEndpointState@D.c)
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E984 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050500 (--4-$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U-$default_delete@VBandwidthMonitor@Dia.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051320 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_tr.c)
 *     ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4VortexEndpointType@23@@Z @ 0x180051410 (-GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_t.c)
 *     ?SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800535F4 (-SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180093198 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@G.c)
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18009B98C (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??R?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@Microsoft@@@Z @ 0x1801892D4 (--R-$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWConsumer@Diagnostics@M.c)
 */

// Hidden C++ exception states: #wind=14
Microsoft::Diagnostics::AsimovUploadQueue *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  unsigned int v2; // esi
  char *v3; // rax
  char *v4; // rbx
  char *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 EventTargetUrl; // rax
  __int64 TicketTargetUrl; // rbx
  char *v10; // rbx
  __int64 Base64EncodedToken; // rax
  __int64 v13; // [rsp+38h] [rbp-59h] BYREF
  char *v14; // [rsp+40h] [rbp-51h] BYREF
  void *Block; // [rsp+48h] [rbp-49h]
  __int64 v16; // [rsp+50h] [rbp-41h]
  Microsoft::Diagnostics::AsimovUploadQueue *v17; // [rsp+58h] [rbp-39h]
  char v18[32]; // [rsp+60h] [rbp-31h] BYREF
  char v19[32]; // [rsp+80h] [rbp-11h] BYREF
  char v20[32]; // [rsp+A0h] [rbp+Fh] BYREF

  v16 = -2LL;
  v17 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovUploadQueue::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 8), 258);
  _Mtx_init_in_situ((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 88), 258);
  v2 = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 108) = 0;
  *((_BYTE *)this + 218) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_BYTE *)this + 248) = 1;
  Microsoft::Diagnostics::AsimovEndpointConfig::AsimovEndpointConfig((__int64 **)this + 32);
  *((_QWORD *)this + 185) = 0LL;
  *((_QWORD *)this + 186) = 0LL;
  *((_QWORD *)this + 187) = 0LL;
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 191) = 0LL;
  *((_QWORD *)this + 192) = 7LL;
  *((_WORD *)this + 756) = 0;
  LODWORD(v13) = 345600000;
  v3 = std::wstring::wstring(v18, L"CostDeferredOverCostedMillis");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig((char *)this + 1544, &v13, v3, 0LL);
  *((_BYTE *)this + 1769) = 0;
  v14 = v19;
  v4 = std::wstring::wstring(v19, L"TotalCostDeferredBandwidthUsageAllowedInBytes");
  v5 = std::wstring::wstring(v20, L"%DiagtrackRegistryRoot%\\AsimovUploader\\CostDeferredBandwidthMonitor");
  v6 = Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::BandwidthMonitor>(
         (__int64)&v13,
         (const WCHAR *)v5,
         (__int64)v4,
         5242880,
         0xAu);
  std::unique_ptr<Microsoft::Diagnostics::BandwidthMonitor>::operator=((char *)this + 1480, v6);
  if ( v13 )
    std::default_delete<Microsoft::Diagnostics::ETWConsumer>::operator()();
  do
  {
    std::vector<Microsoft::Diagnostics::EndpointState>::emplace_back<>((__int64 *)this + 186);
    v7 = *((_QWORD *)this + 187);
    *(_DWORD *)(v7 - 1200) = v2;
    EventTargetUrl = Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl((char *)this + 256, v20, v2);
    Microsoft::Diagnostics::AsimovHttpClient::SetVortexUrl(v7 - 1192, EventTargetUrl);
    std::wstring::_Tidy_deallocate((__int64)v20);
    TicketTargetUrl = Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl((char *)this + 256, v20, v2);
    std::wstring::operator=((_OWORD *)(v7 - 128), TicketTargetUrl);
    std::wstring::_Tidy_deallocate(TicketTargetUrl);
    v10 = std::wstring::wstring(v20, L"NFS_1wk_compact_SSL");
    std::wstring::operator=((_OWORD *)(v7 - 96), (__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v10);
    *(GUID *)(v7 - 64) = Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuid;
    ++v2;
  }
  while ( v2 < 3 );
  Block = 0LL;
  Base64EncodedToken = Microsoft::Diagnostics::AadTicket::GetBase64EncodedToken(&v14, v20);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovUploadQueue *)((char *)this + 1512), Base64EncodedToken);
  std::wstring::_Tidy_deallocate((__int64)v20);
  if ( Block )
    operator delete(Block);
  return this;
}
