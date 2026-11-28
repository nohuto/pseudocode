/*
 * XREFs of ??1MoveIntoPenWorkspace@NotesManagerTelemetry@@QEAA@XZ @ 0x180440500
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EEAAJXZ @ 0x180442F00 (-MoveIntoPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::MoveIntoPenWorkspace_::_1_::dtor$0 @ 0x18044328D (_NotesManager--MoveIntoPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180441574 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::MoveIntoPenWorkspace::~MoveIntoPenWorkspace(
        NotesManagerTelemetry::MoveIntoPenWorkspace *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::MoveIntoPenWorkspace::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
