/*
 * XREFs of ??_GCComposeCallback@@AEAAPEAXI@Z @ 0x18029C6F0
 * Callers:
 *     ?Release@CComposeCallback@@UEAAKXZ @ 0x18029E2A0 (-Release@CComposeCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z @ 0x18029C570 (--$SafeRelease@VCTLTStore@@@@YAXPEAPEAVCTLTStore@@@Z.c)
 */

CTLTStore **__fastcall CComposeCallback::`scalar deleting destructor'(CTLTStore **this)
{
  CTLTStore *v2; // rsi

  *this = (CTLTStore *)&CComposeCallback::`vftable';
  SafeRelease<CTLTStore>(this + 2);
  v2 = this[3];
  this[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(CTLTStore *))(*(_QWORD *)v2 + 16LL))(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
