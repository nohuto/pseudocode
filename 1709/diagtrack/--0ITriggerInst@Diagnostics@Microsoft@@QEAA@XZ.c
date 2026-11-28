/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129D70
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_NW4AsimovSyntheticType@@@Z @ 0x180128AF0 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180134218 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1801379D4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180137A4C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129C90 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable';
  this[44].QuadPart = 7LL;
  this[43].QuadPart = 0LL;
  LOWORD(this[41].LowPart) = 0;
  this[45].QuadPart = 0LL;
  this[46].LowPart = 0;
  this[48].QuadPart = 0LL;
  this[49].QuadPart = 0LL;
  this[50].QuadPart = 0LL;
  QueryPerformanceCounter(this + 47);
  return this;
}
