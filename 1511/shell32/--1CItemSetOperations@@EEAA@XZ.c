/*
 * XREFs of ??1CItemSetOperations@@EEAA@XZ @ 0x1803C4CE0
 * Callers:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803C4DB0 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CItemSetOperations::~CItemSetOperations(CItemSetOperations *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CItemSetOperations::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CItemSetOperations::`vftable'{for `IItemSetOperations'};
  *((_QWORD *)this + 3) = &CItemSetOperations::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 4) = &CItemSetOperations::`vftable'{for `IObjectWithGITCookie'};
  CoTaskMemFree(*((LPVOID *)this + 16));
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 14);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
