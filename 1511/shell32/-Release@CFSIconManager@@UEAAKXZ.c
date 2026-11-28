/*
 * XREFs of ?Release@CFSIconManager@@UEAAKXZ @ 0x180422F60
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFSIconManager::Release(CFSIconManager *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 132);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
