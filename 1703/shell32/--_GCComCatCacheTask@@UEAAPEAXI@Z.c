/*
 * XREFs of ??_GCComCatCacheTask@@UEAAPEAXI@Z @ 0x1802612B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x180261200 (--1CComCatCacheTask@@UEAA@XZ.c)
 */

CComCatCacheTask *__fastcall CComCatCacheTask::`scalar deleting destructor'(CComCatCacheTask *this, char a2)
{
  CComCatCacheTask::~CComCatCacheTask(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
