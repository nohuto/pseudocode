/*
 * XREFs of ?ClearNormalEvents@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086980
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800841F8 (-ClearNormalEvents@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovUploader::ClearNormalEvents(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  unsigned int v2; // eax
  unsigned int v3; // eax

  Microsoft::Diagnostics::CRingBufferEventStore::ClearNormalEvents(qword_1801CEFD8);
  v1 = pv;
  v2 = _Mtx_lock(pv);
  std::_Check_C_return(v2);
  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
    Microsoft::Diagnostics::CRingBufferEventStore::ClearNormalEvents(*((Microsoft::Diagnostics::CRingBufferEventStore **)pv
                                                                     + 44));
  v3 = _Mtx_unlock(v1);
  std::_Check_C_return(v3);
}
