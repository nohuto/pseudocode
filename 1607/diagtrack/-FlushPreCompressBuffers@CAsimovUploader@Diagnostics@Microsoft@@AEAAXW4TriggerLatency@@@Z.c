/*
 * XREFs of ?FlushPreCompressBuffers@CAsimovUploader@Diagnostics@Microsoft@@AEAAXW4TriggerLatency@@@Z @ 0x18000B444
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18000D898 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::CAsimovUploader::FlushPreCompressBuffers()
{
  struct _Mtx_internal_imp_t *v0; // rbx
  int v1; // eax
  int v2; // eax

  Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(qword_1801CEFD8);
  v0 = pv;
  v1 = _Mtx_lock(pv);
  std::_Check_C_return(v1);
  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
    Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(*((_QWORD *)pv + 44));
  v2 = _Mtx_unlock(v0);
  return std::_Check_C_return(v2);
}
