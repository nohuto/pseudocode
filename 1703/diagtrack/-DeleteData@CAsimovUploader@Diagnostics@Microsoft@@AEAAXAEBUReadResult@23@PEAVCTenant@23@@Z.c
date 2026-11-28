/*
 * XREFs of ?DeleteData@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVCTenant@23@@Z @ 0x180022DD0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18002047C (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005E954 (-IsEnabled@CTenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAsimovUploader::DeleteData(
        Microsoft::Diagnostics::CAsimovUploader *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        Microsoft::Diagnostics::CHeartBeat ***a3)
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
    if ( Microsoft::Diagnostics::CTenant::IsEnabled((Microsoft::Diagnostics::CTenant *)a3) )
      Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(a3[13], a2);
    v7 = _Mtx_unlock(v5);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  else
  {
    Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
      (Microsoft::Diagnostics::CHeartBeat **)xmmword_18024C4F8,
      a2);
  }
}
