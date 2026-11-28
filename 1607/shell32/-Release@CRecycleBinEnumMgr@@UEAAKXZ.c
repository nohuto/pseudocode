/*
 * XREFs of ?Release@CRecycleBinEnumMgr@@UEAAKXZ @ 0x1803C0F70
 * Callers:
 *     ?EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1803C0840 (-EnumItems@CRecycleBinManager@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800AF260 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::Release(CRecycleBinEnumMgr *this)
{
  unsigned __int32 v2; // edi
  CRecycleBinManager *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinEnumMgr::`vftable';
    SafeRelease<IViewSettings>((__int64 *)this + 4);
    v3 = (CRecycleBinManager *)*((_QWORD *)this + 2);
    *((_DWORD *)this + 7) = 0;
    CRecycleBinManager::Release(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
