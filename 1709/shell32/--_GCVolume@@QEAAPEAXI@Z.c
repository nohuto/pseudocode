/*
 * XREFs of ??_GCVolume@@QEAAPEAXI@Z @ 0x1801964F0
 * Callers:
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x180019E30 (-_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x1800EDDC4 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CVolume@@QEAA@XZ @ 0x18008E2E4 (--1CVolume@@QEAA@XZ.c)
 */

CVolume *__fastcall CVolume::`scalar deleting destructor'(CVolume *this)
{
  CVolume::~CVolume(this);
  CZeroInitNew::operator delete(this);
  return this;
}
