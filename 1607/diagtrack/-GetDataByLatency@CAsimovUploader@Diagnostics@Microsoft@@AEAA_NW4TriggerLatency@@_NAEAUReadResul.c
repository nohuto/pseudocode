/*
 * XREFs of ?GetDataByLatency@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@_NAEAUReadResult@23@AEA_N@Z @ 0x18000B31C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18000DE04 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18008C484 (-CanUpload@CBandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CAsimovUploader::GetDataByLatency(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _BYTE *a5)
{
  struct _Mtx_internal_imp_t *v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  int v15; // eax

  v9 = pv;
  v10 = _Mtx_lock(pv);
  std::_Check_C_return(v10);
  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv)
    && (LOBYTE(v11) = a2,
        (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(*((_QWORD *)pv + 44), v11, a4))
    && (a3
     || Microsoft::Diagnostics::CBandwidthMonitor::CanUpload(
          *(Microsoft::Diagnostics::CBandwidthMonitor **)(a1 + 7656),
          *(_QWORD *)(a4 + 56) - *(_QWORD *)(a4 + 48))) )
  {
    *a5 = 1;
    v15 = _Mtx_unlock(v9);
    std::_Check_C_return(v15);
    return 1;
  }
  else
  {
    v12 = _Mtx_unlock(v9);
    std::_Check_C_return(v12);
    *a5 = 0;
    LOBYTE(v13) = a2;
    return Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(qword_1801CEFD8, v13, a4);
  }
}
