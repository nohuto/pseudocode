/*
 * XREFs of ??0CTimeTriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18015D994
 * Callers:
 *     ??$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA?AV?$unique_ptr@VCTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VCTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@AEBVCTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x18015D928 (--$make_unique@VCTimeTriggerDef@Diagnostics@Microsoft@@AEBV123@@std@@YA-AV-$unique_ptr@VCTimeTri.c)
 *     ??0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z @ 0x18015D9E8 (--0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180039140 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

Microsoft::Diagnostics::CTimeTriggerDef *__fastcall Microsoft::Diagnostics::CTimeTriggerDef::CTimeTriggerDef(
        Microsoft::Diagnostics::CTimeTriggerDef *this,
        const struct Microsoft::Diagnostics::CTimeTriggerDef *a2)
{
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(this, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::CTimeTriggerDef::`vftable';
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_QWORD *)this + 8) = *((_QWORD *)a2 + 8);
  *((_QWORD *)this + 9) = *((_QWORD *)a2 + 9);
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  return this;
}
