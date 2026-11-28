/*
 * XREFs of ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180057E8C
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180058AD4 (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 * Callees:
 *     ?DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x180038A9C (-DeleteData@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801407A4 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        Microsoft::Diagnostics::HeartBeat ***a3)
{
  struct _Mtx_internal_imp_t *v5; // rbx
  int v6; // eax
  int v7; // eax

  if ( a3 )
  {
    v5 = (struct _Mtx_internal_imp_t *)(a3 + 1);
    v6 = _Mtx_lock((_Mtx_t)(a3 + 1));
    if ( v6 )
      std::_Throw_C_error(v6);
    if ( Microsoft::Diagnostics::Tenant::IsEnabled((Microsoft::Diagnostics::Tenant *)a3) )
      Microsoft::Diagnostics::RingBufferEventStore::DeleteData(a3[13], a2);
    v7 = _Mtx_unlock(v5);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  else
  {
    Microsoft::Diagnostics::RingBufferEventStore::DeleteData(
      (Microsoft::Diagnostics::HeartBeat **)xmmword_18026EAC8,
      a2);
  }
}
