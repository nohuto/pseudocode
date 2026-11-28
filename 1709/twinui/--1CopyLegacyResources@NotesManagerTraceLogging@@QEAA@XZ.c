/*
 * XREFs of ??1CopyLegacyResources@NotesManagerTraceLogging@@QEAA@XZ @ 0x1803168E0
 * Callers:
 *     ?_CopyLegacyResources@NotesManager@@CAJXZ @ 0x18032FBA4 (-_CopyLegacyResources@NotesManager@@CAJXZ.c)
 *     _NotesManager::_CopyLegacyResources_::_1_::dtor$0 @ 0x18032FEC1 (_NotesManager--_CopyLegacyResources_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::CopyLegacyResources::~CopyLegacyResources(
        NotesManagerTraceLogging::CopyLegacyResources *this)
{
  this->__vftable = (NotesManagerTraceLogging::CopyLegacyResources_vtbl *)NotesManagerTraceLogging::CopyLegacyResources::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
