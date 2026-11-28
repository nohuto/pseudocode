/*
 * XREFs of ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180134218
 * Callers:
 *     ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800D1368 (--$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA-AV-$shared.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129D70 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1801341C4 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst(
        LARGE_INTEGER *this,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::TimeTriggerInst::`vftable';
  Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef((Microsoft::Diagnostics::TimeTriggerDef *)&this[51], a2);
  *(GUID *)&this[62].LowPart = GUID_NULL;
  this[64].QuadPart = 0LL;
  BYTE5(this[40].QuadPart) |= 0x40u;
  WORD2(this[5].QuadPart) = 0;
  return this;
}
