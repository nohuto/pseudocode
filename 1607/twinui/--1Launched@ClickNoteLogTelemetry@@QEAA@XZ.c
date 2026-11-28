/*
 * XREFs of ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x1804B491C
 * Callers:
 *     _lambda_f46f9a56bbb4479dec5c593822765b97_::__lambda_f46f9a56bbb4479dec5c593822765b97_ @ 0x1804B4758 (_lambda_f46f9a56bbb4479dec5c593822765b97_--__lambda_f46f9a56bbb4479dec5c593822765b97_.c)
 *     __lambda_f46f9a56bbb4479dec5c593822765b97_::__lambda_f46f9a56bbb4479dec5c593822765b97__::_1_::dtor$2 @ 0x1804B47AB (__lambda_f46f9a56bbb4479dec5c593822765b97_--__lambda_f46f9a56bbb4479dec5c593822765b_ea_1804B47AB.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x1804BB4D0 (-Launch@ClickNote@@UEAAJXZ.c)
 *     _ClickNote::Launch_::_1_::dtor$0 @ 0x1804BB83F (_ClickNote--Launch_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804B53E8 (-Destroy@-$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::~Launched(ClickNoteLogTelemetry::Launched *this)
{
  *(_QWORD *)this = &ClickNoteLogTelemetry::Launched::`vftable';
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
