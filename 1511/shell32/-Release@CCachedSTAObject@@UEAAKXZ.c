/*
 * XREFs of ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800116A0
 * Callers:
 *     Printers_CreateBindInfo @ 0x1800115E4 (Printers_CreateBindInfo.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCachedSTAObject::Release(CCachedSTAObject *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
