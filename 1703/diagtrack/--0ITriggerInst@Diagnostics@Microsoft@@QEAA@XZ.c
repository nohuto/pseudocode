/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040700
 * Callers:
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x180025D50 (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z @ 0x1800268AC (--0CETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCETWTriggerDef@12@@Z.c)
 *     ??$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180028EC0 (--$make_shared@VCETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCETWTriggerIn.c)
 *     ??0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z @ 0x18015D9E8 (--0CTimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVCTimeTriggerDef@12@@Z.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  this[1].QuadPart = 0LL;
  this[2].QuadPart = 0LL;
  this[3].QuadPart = 0LL;
  this[4].LowPart = 0;
  this[7].QuadPart = 0LL;
  this[8].QuadPart = 7LL;
  LOWORD(this[5].LowPart) = 0;
  LOBYTE(this[9].LowPart) = 4;
  this[12].QuadPart = 0LL;
  this[13].QuadPart = 7LL;
  LOWORD(this[10].LowPart) = 0;
  BYTE1(this[15].LowPart) &= 0xF8u;
  this[14].QuadPart = 0LL;
  LOBYTE(this[15].LowPart) = 0;
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable';
  *(GUID *)&this[16].LowPart = GUID_NULL;
  this[18].QuadPart = 0LL;
  this[19].QuadPart = 0LL;
  this[22].QuadPart = 0LL;
  this[23].QuadPart = 7LL;
  LOWORD(this[20].LowPart) = 0;
  this[26].QuadPart = 0LL;
  this[27].QuadPart = 7LL;
  LOWORD(this[24].LowPart) = 0;
  this[28].QuadPart = 0LL;
  this[31].QuadPart = 0LL;
  this[32].QuadPart = 7LL;
  LOWORD(this[29].LowPart) = 0;
  LOBYTE(this[35].LowPart) &= 0xFCu;
  LOBYTE(this[35].LowPart) |= 4u;
  this[33].QuadPart = 0LL;
  this[34].QuadPart = 0LL;
  this[36].QuadPart = 0xBFF0000000000000uLL;
  LOWORD(this[37].LowPart) = -1;
  this[39].QuadPart = 0LL;
  this[40].QuadPart = 0LL;
  this[41].QuadPart = 0LL;
  this[42].QuadPart = 0LL;
  this[43].QuadPart = 0LL;
  this[44].QuadPart = 0LL;
  this[45].QuadPart = 0LL;
  this[46].QuadPart = 0LL;
  this[49].QuadPart = 0LL;
  this[50].QuadPart = 15LL;
  LOBYTE(this[47].LowPart) = 0;
  this[51].QuadPart = 0LL;
  this[52].QuadPart = 0LL;
  this[53].QuadPart = 0LL;
  this[54].QuadPart = 0LL;
  this[55].QuadPart = 0LL;
  this[56].QuadPart = 0LL;
  QueryPerformanceCounter(this + 38);
  return this;
}
