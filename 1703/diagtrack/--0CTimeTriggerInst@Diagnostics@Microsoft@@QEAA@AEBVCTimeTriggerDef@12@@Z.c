/*
 * XREFs of ??0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z @ 0x18015D9E8
 * Callers:
 *     ??$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180111C88 (--$make_shared@VCTimeTriggerInst@Diagnostics@Microsoft@@AEBVCTimeTriggerDef@23@@std@@YA-AV-$shar.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040700 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CTimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015D994 (--0CTimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::CTimeTriggerInst::CTimeTriggerInst(
        LARGE_INTEGER *this,
        const struct Microsoft::Diagnostics::CTimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::CTimeTriggerInst::`vftable';
  Microsoft::Diagnostics::CTimeTriggerDef::CTimeTriggerDef((Microsoft::Diagnostics::CTimeTriggerDef *)&this[57], a2);
  *(GUID *)&this[68].LowPart = GUID_NULL;
  this[70].QuadPart = 0LL;
  LOBYTE(this[35].LowPart) |= 4u;
  LOWORD(this[37].LowPart) = 0;
  return this;
}
