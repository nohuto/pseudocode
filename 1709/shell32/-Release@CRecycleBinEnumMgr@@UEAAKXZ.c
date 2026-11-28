/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x18032ABA0
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x18032A490 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800A80E0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Release(CRecycleBinEnumMgr *this)
{
  unsigned __int32 v2; // edi
  CRecycleBinManager *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
    v3 = (CRecycleBinManager *)*((_QWORD *)this + 2);
    *((_DWORD *)this + 7) = 0;
    CRecycleBinManager::Release(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
