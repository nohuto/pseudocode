/*
 * XREFs of ??1LongPress@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1803CCB80
 * Callers:
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x1803D2B90 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::DoPenLongPressInvocation_::_1_::dtor$0 @ 0x1803D2E1E (_ClickNote--DoPenLongPressInvocation_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803CD42C (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall ClickNoteLogTelemetry::LongPress::~LongPress(ClickNoteLogTelemetry::LongPress *this)
{
  this->__vftable = (ClickNoteLogTelemetry::LongPress_vtbl *)ClickNoteLogTelemetry::LongPress::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
