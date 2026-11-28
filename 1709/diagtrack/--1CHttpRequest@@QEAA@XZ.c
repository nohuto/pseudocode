/*
 * XREFs of ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0
 * Callers:
 *     ??1?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@QEAA@XZ @ 0x18004FF50 (--1-$unique_ptr@VCHttpRequest@@U-$default_delete@VCHttpRequest@@@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800500A0 (--1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VCHttpRequest@@@std@@QEBAXPEAVCHttpRequest@@@Z @ 0x180050874 (--R-$default_delete@VCHttpRequest@@@std@@QEBAXPEAVCHttpRequest@@@Z.c)
 *     ?ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800516E8 (-ReleaseNetworkResources@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800535F4 (-SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$13 @ 0x18008D665 (_Microsoft--Diagnostics--SettingsManager--RegisterPushNotificationChannelWithOneSet_ea_18008D665.c)
 *     ?_Destroy@?$_Ref_count_del@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@EEAAXXZ @ 0x18008FE50 (-_Destroy@-$_Ref_count_del@VCHttpRequest@@U-$default_delete@VCHttpRequest@@@std@@@std@@EEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?FreeDataBuffer@CHttpRequest@@QEAAJXZ @ 0x180144A98 (-FreeDataBuffer@CHttpRequest@@QEAAJXZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??1CLock@@QEAA@XZ @ 0x180149118 (--1CLock@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CHttpRequest::~CHttpRequest(CHttpRequest *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx

  if ( *((_QWORD *)this + 4) )
    CHttpRequest::AbortRequest(this);
  memset((char *)this + 344, 0, 0x208uLL);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 4) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  CHttpRequest::FreeDataBuffer(this);
  v5 = *((_QWORD *)this + 115);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    *((_QWORD *)this + 115) = 0LL;
  }
  CString::UnInitialize((CHttpRequest *)((char *)this + 976), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 960), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 944), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 872), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 328), 1);
  CString::UnInitialize((CHttpRequest *)((char *)this + 264), 1);
  CLock::~CLock((CHttpRequest *)((char *)this + 200));
  CLock::~CLock((CHttpRequest *)((char *)this + 136));
  CLock::~CLock((CHttpRequest *)((char *)this + 72));
}
