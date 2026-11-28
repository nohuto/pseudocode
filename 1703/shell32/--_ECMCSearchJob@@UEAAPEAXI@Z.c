/*
 * XREFs of ??_ECMCSearchJob@@UEAAPEAXI@Z @ 0x1803F18B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CMCSearchJob@@UEAA@XZ @ 0x1803F1720 (--1CMCSearchJob@@UEAA@XZ.c)
 */

CMCSearchJob *__fastcall CMCSearchJob::`vector deleting destructor'(CMCSearchJob *this, char a2)
{
  CMCSearchJob::~CMCSearchJob(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
