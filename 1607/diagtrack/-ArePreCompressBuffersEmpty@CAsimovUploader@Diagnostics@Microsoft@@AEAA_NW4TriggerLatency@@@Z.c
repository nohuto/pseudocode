/*
 * XREFs of ?ArePreCompressBuffersEmpty@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerLatency@@@Z @ 0x18000B200
 * Callers:
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000B4C0 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x18000D730 (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
char Microsoft::Diagnostics::CAsimovUploader::ArePreCompressBuffersEmpty()
{
  struct _Mtx_internal_imp_t *v0; // rbx
  int v1; // eax
  char v2; // di
  int v3; // eax

  if ( !(unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(qword_1801CEFD8) )
    return 0;
  v0 = pv;
  v1 = _Mtx_lock(pv);
  std::_Check_C_return(v1);
  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
    v2 = Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(*((_QWORD *)pv + 44));
  else
    v2 = 1;
  v3 = _Mtx_unlock(v0);
  std::_Check_C_return(v3);
  return v2;
}
