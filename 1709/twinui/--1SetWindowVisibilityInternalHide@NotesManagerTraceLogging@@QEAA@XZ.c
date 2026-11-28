/*
 * XREFs of ??1SetWindowVisibilityInternalHide@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803171D8
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180336D00 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$4 @ 0x180337079 (_NotesManager--_SetWindowVisibility_--_1_--dtor$4.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalHide::~SetWindowVisibilityInternalHide(
        NotesManagerTraceLogging::SetWindowVisibilityInternalHide *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetWindowVisibilityInternalHide_vtbl *)NotesManagerTraceLogging::SetWindowVisibilityInternalHide::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
