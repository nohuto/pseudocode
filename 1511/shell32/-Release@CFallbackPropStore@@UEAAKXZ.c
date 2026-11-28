/*
 * XREFs of ?Release@CFallbackPropStore@@UEAAKXZ @ 0x1802FC4E0
 * Callers:
 *     ?CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FA0C0 (-CFallbackPropStore_CreateInstance@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIV.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFallbackPropStore::Release(CFallbackPropStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFallbackPropStore::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
