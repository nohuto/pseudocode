/*
 * XREFs of ??_GEjectParams@@QEAAPEAXI@Z @ 0x180379B4C
 * Callers:
 *     ?EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x18037A030 (-EjectAsync@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z @ 0x18037C330 (-_EjectThreadProc@CMtPtLocal@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 */

CMountPoint **__fastcall EjectParams::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(*this);
  CZeroInitNew::operator delete(this);
  return this;
}
