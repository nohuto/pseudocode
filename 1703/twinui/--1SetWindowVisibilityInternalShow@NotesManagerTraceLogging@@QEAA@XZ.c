/*
 * XREFs of ??1SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344A28
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180364924 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$0 @ 0x180364C4D (_NotesManager--_SetWindowVisibility_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::~SetWindowVisibilityInternalShow(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetWindowVisibilityInternalShow_vtbl *)NotesManagerTraceLogging::SetWindowVisibilityInternalShow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
