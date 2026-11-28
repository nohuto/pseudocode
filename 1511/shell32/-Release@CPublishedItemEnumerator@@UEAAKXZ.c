/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1803BA050
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@W7EAAKXZ @ 0x18017CF40 (-Release@CPublishedItemEnumerator@@W7EAAKXZ.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803B8A90 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1803B85C4 (--1CPublishedItemEnumerator@@AEAA@XZ.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Release(CPublishedItemEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPublishedItemEnumerator::~CPublishedItemEnumerator(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
