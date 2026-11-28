/*
 * XREFs of ?Release@CFSIconManager@@UEAAKXZ @ 0x18043D210
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFSIconManager::Release(CFSIconManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 132);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
