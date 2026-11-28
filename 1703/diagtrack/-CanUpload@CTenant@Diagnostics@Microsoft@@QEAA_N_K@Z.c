/*
 * XREFs of ?CanUpload@CTenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801603B4
 * Callers:
 *     ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResult@23@AEAPEAVCTenant@23@@Z @ 0x180022C40 (-GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEBA_NW4TriggerLatency@@_NAEAUReadResul.c)
 *     _lambda_83399e8505119993f23d548de3e75e72_::operator() @ 0x18005ED84 (_lambda_83399e8505119993f23d548de3e75e72_--operator().c)
 * Callees:
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800D87E0 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CTenant::CanUpload(Microsoft::Diagnostics::CTenant *this, unsigned __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  Microsoft::Diagnostics::CBandwidthMonitor *v6; // rcx
  bool CanUpload; // di
  int v8; // eax

  v4 = (Microsoft::Diagnostics::CTenant *)((char *)this + 8);
  v5 = _Mtx_lock((Microsoft::Diagnostics::CTenant *)((char *)this + 8));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = (Microsoft::Diagnostics::CBandwidthMonitor *)*((_QWORD *)this + 14);
  if ( v6 )
    CanUpload = Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(v6, a2);
  else
    CanUpload = 1;
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
  return CanUpload;
}
