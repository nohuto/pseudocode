/*
 * XREFs of ??1FixUpNoteWindowOwners@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803441D8
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ @ 0x18035E84C (-_FixUpNoteWindowOwners@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$0 @ 0x18035ED1B (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::FixUpNoteWindowOwners::~FixUpNoteWindowOwners(
        NotesManagerTraceLogging::FixUpNoteWindowOwners *this)
{
  this->__vftable = (NotesManagerTraceLogging::FixUpNoteWindowOwners_vtbl *)NotesManagerTraceLogging::FixUpNoteWindowOwners::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
