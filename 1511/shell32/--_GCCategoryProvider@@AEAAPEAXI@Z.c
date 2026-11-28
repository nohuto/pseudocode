/*
 * XREFs of ??_GCCategoryProvider@@AEAAPEAXI@Z @ 0x180258A1C
 * Callers:
 *     ?Release@CCategoryProvider@@UEAAKXZ @ 0x18025B480 (-Release@CCategoryProvider@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1800C36C0 (DSA_DestroyCallback.c)
 */

CCategoryProvider *__fastcall CCategoryProvider::`scalar deleting destructor'(CCategoryProvider *this)
{
  struct _DSA *v2; // rcx
  struct _DSA *v3; // rcx

  *(_QWORD *)this = &CCategoryProvider::`vftable'{for `ICategoryProvider'};
  *((_QWORD *)this + 1) = &CCategoryProvider::`vftable'{for `IDefCategoryProvider'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v2 = (struct _DSA *)*((_QWORD *)this + 11);
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (struct _DSA *)*((_QWORD *)this + 5);
  if ( v3 )
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)sub_180258550, 0LL);
  CZeroInitNew::operator delete(this);
  return this;
}
