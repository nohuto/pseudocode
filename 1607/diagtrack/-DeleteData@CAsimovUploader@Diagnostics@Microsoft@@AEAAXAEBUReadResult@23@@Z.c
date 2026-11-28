/*
 * XREFs of ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@@Z @ 0x18000B3C8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180009F1C (-IsEnabled@CSevilleManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18000DA58 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovUploader::DeleteData(
        Microsoft::Diagnostics::CAsimovUploader *this,
        const struct Microsoft::Diagnostics::ReadResult *a2)
{
  struct _Mtx_internal_imp_t *v3; // rbx
  int v4; // eax
  int v5; // eax

  Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(qword_1801CEFD8, a2);
  v3 = pv;
  v4 = _Mtx_lock(pv);
  std::_Check_C_return(v4);
  if ( Microsoft::Diagnostics::CSevilleManager::IsEnabled(pv) )
    Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
      *((Microsoft::Diagnostics::CRingBufferEventStore **)pv + 44),
      a2);
  v5 = _Mtx_unlock(v3);
  std::_Check_C_return(v5);
}
