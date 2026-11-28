/*
 * XREFs of ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316BD8
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x180319FA0 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$0 @ 0x18031A129 (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A6D2C (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote(
        NotesManagerTraceLogging::IsFocusOnAnyNote *this)
{
  this->__vftable = (NotesManagerTraceLogging::IsFocusOnAnyNote_vtbl *)NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
