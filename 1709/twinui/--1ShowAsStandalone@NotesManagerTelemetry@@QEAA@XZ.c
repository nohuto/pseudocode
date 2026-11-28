/*
 * XREFs of ??1ShowAsStandalone@NotesManagerTelemetry@@QEAA@XZ @ 0x180317228
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180337724 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 *     _NotesManager::_ShowAsStandalone_::_1_::dtor$0_0 @ 0x180337868 (_NotesManager--_ShowAsStandalone_--_1_--dtor$0_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180318400 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::ShowAsStandalone::~ShowAsStandalone(
        NotesManagerTelemetry::ShowAsStandalone *this)
{
  this->__vftable = (NotesManagerTelemetry::ShowAsStandalone_vtbl *)NotesManagerTelemetry::ShowAsStandalone::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
