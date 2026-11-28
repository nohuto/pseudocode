/*
 * XREFs of ??_GCMCEnumJob@@UEAAPEAXI@Z @ 0x1803F1880
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMCEnumJob@@UEAA@XZ @ 0x1803F16AC (--1CMCEnumJob@@UEAA@XZ.c)
 */

CMCEnumJob *__fastcall CMCEnumJob::`scalar deleting destructor'(CMCEnumJob *this, char a2)
{
  CMCEnumJob::~CMCEnumJob(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
