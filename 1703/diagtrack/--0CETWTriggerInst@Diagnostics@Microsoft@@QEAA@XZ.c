/*
 * XREFs of ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180025D50
 * Callers:
 *     ?GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x180003B10 (-GenerateFlagsField@CHeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z @ 0x18000DE34 (-IsCategorySampledIn@CSentinelMonitor@Diagnostics@Microsoft@@CA_NW4TriggerCategory@@@Z.c)
 * Callees:
 *     ??0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003744C (--0CETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040700 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTriggerInst *__fastcall Microsoft::Diagnostics::CETWTriggerInst::CETWTriggerInst(
        Microsoft::Diagnostics::CETWTriggerInst *this)
{
  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CETWTriggerInst::`vftable';
  Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef((Microsoft::Diagnostics::CETWTriggerInst *)((char *)this + 456));
  *((_BYTE *)this + 576) &= 0xFCu;
  *((_QWORD *)this + 73) = 0LL;
  return this;
}
