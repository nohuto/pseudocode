/*
 * XREFs of ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180316C58
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x18031A560 (-MoveIntoPenWorkspace@NotesManager@@EEAAJUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$0 @ 0x18031A923 (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180318400 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace(
        NotesManagerTelemetry::MoveIntoPenWorkspace *this)
{
  this->__vftable = (NotesManagerTelemetry::MoveIntoPenWorkspace_vtbl *)NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
