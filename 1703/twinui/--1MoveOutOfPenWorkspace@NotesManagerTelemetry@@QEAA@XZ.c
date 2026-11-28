/*
 * XREFs of ??1MoveOutOfPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x1803444B0
 * Callers:
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1803484E0 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$2 @ 0x18034890B (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::MoveOutOfPenWorkspace::~MoveOutOfPenWorkspace(
        NotesManagerTelemetry::MoveOutOfPenWorkspace *this)
{
  this->__vftable = (NotesManagerTelemetry::MoveOutOfPenWorkspace_vtbl *)NotesManagerTelemetry::MoveOutOfPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
