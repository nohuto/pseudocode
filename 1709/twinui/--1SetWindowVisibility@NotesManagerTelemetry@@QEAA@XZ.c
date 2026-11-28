/*
 * XREFs of ??1SetWindowVisibility@NotesManagerTelemetry@@QEAA@XZ @ 0x1803171B0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x180337088 (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$0_0 @ 0x1803371CD (_NotesManager--_SetWindowVisibility_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180318400 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::SetWindowVisibility::~SetWindowVisibility(
        NotesManagerTelemetry::SetWindowVisibility *this)
{
  this->__vftable = (NotesManagerTelemetry::SetWindowVisibility_vtbl *)NotesManagerTelemetry::SetWindowVisibility::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
