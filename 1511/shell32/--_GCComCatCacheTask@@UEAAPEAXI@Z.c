/*
 * XREFs of ??_GCComCatCacheTask@@UEAAPEAXI@Z @ 0x18003F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x18003F8E4 (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CComCatCacheTask *__fastcall CComCatCacheTask::`scalar deleting destructor'(CComCatCacheTask *this, char a2)
{
  CComCatCacheTask::~CComCatCacheTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
