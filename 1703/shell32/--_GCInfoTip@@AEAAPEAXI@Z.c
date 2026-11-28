/*
 * XREFs of ??_GCInfoTip@@AEAAPEAXI@Z @ 0x18020BCE4
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x18020BFE0 (-Release@CInfoTip@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 */

CInfoTip *__fastcall CInfoTip::`scalar deleting destructor'(CInfoTip *this)
{
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 6, 0LL);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CZeroInitNew::operator delete(this);
  return this;
}
