/*
 * XREFs of ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1801157B0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     CItemStoreFilter_CreateInstanceEx @ 0x1801158A4 (CItemStoreFilter_CreateInstanceEx.c)
 *     ?Release@CItemStoreFilter@@W7EAAKXZ @ 0x180180830 (-Release@CItemStoreFilter@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCItemStoreFilter@@AEAAPEAXI@Z @ 0x1801155D0 (--_GCItemStoreFilter@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemStoreFilter::Release(CItemStoreFilter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CItemStoreFilter::`scalar deleting destructor'(this);
  return v1;
}
