/*
 * XREFs of ??1SetIconBitmap@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344910
 * Callers:
 *     ?_SetIconBitmap@NotesManager@@AEAAJHH@Z @ 0x180364224 (-_SetIconBitmap@NotesManager@@AEAAJHH@Z.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$0 @ 0x180364460 (_NotesManager--_SetIconBitmap_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetIconBitmap::~SetIconBitmap(NotesManagerTraceLogging::SetIconBitmap *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetIconBitmap_vtbl *)NotesManagerTraceLogging::SetIconBitmap::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
