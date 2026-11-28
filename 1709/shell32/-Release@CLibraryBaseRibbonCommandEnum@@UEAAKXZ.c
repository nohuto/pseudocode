/*
 * XREFs of ?Release@CLibraryBaseRibbonCommandEnum@@UEAAKXZ @ 0x1804587B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommandEnum::Release(CLibraryBaseRibbonCommandEnum *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
