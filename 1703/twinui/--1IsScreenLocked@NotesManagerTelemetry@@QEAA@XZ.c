/*
 * XREFs of ??1IsScreenLocked@NotesManagerTelemetry@@QEAA@XZ @ 0x180344430
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180347C60 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 *     _NotesManager::IsScreenLocked_::_1_::dtor$0 @ 0x180347D1B (_NotesManager--IsScreenLocked_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180345B84 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall NotesManagerTelemetry::IsScreenLocked::~IsScreenLocked(NotesManagerTelemetry::IsScreenLocked *this)
{
  this->__vftable = (NotesManagerTelemetry::IsScreenLocked_vtbl *)NotesManagerTelemetry::IsScreenLocked::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
