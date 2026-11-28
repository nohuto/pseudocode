/*
 * XREFs of ?HasRemainingData@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000B288
 * Callers:
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000B4C0 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18000D6B8 (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
char Microsoft::Diagnostics::CAsimovUploader::HasRemainingData()
{
  char HasRemainingData; // di
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax

  HasRemainingData = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(qword_1801CEFD8) )
    return 1;
  v2 = pv;
  v3 = _Mtx_lock(pv);
  std::_Check_C_return(v3);
  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
    HasRemainingData = Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(*((_QWORD *)pv + 44));
  v4 = _Mtx_unlock(v2);
  std::_Check_C_return(v4);
  return HasRemainingData;
}
