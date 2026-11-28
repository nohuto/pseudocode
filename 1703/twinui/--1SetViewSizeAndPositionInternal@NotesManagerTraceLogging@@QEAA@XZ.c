/*
 * XREFs of ??1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180344988
 * Callers:
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x180364584 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$0 @ 0x180364864 (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800934DC (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::SetViewSizeAndPositionInternal::~SetViewSizeAndPositionInternal(
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal *this)
{
  this->__vftable = (NotesManagerTraceLogging::SetViewSizeAndPositionInternal_vtbl *)NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
