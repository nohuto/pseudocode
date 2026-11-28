/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x180074D30
 * Callers:
 *     CItemStoreFilter_CreateInstanceEx @ 0x180074C38 (CItemStoreFilter_CreateInstanceEx.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x1801BD7A0 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x180074EC0 (--_GCItemStoreFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CItemStoreFilter::`scalar deleting destructor'(this, a2);
  return v2;
}
