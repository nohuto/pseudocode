/*
 * XREFs of ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180140218
 * Callers:
 *     _lambda_b6796106c3ed0dc67ec46f232afc3b1a_::operator() @ 0x180057BAC (_lambda_b6796106c3ed0dc67ec46f232afc3b1a_--operator().c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800581B8 (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEBV-$ba.c)
 * Callees:
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18005D760 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::Tenant::CanUpload(Microsoft::Diagnostics::Tenant *this, unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v6; // rcx
  bool CanUpload; // di
  int v8; // eax

  v4 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)this + 14);
  if ( v6 )
    CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v6, a2);
  else
    CanUpload = 1;
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
  return CanUpload;
}
