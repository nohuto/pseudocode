/*
 * XREFs of ??1SetWindowSpatialData@NotesManagerTelemetry@@QEAA@XZ @ 0x1803449B0
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x18034A750 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 *     _NotesManager::SetWindowSpatialData_::_1_::dtor$0 @ 0x18034A897 (_NotesManager--SetWindowSpatialData_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetWindowSpatialData::~SetWindowSpatialData(
        NotesManagerTelemetry::SetWindowSpatialData *this)
{
  this->__vftable = (NotesManagerTelemetry::SetWindowSpatialData_vtbl *)NotesManagerTelemetry::SetWindowSpatialData::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
