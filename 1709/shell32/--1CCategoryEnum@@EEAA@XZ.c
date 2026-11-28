/*
 * XREFs of ??1CCategoryEnum@@EEAA@XZ @ 0x18024A138
 * Callers:
 *     ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x18024A2A4 (--_ECCategoryEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800A2138 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800E5C70 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_ClearCategories@CCategoryEnum@@AEAAXXZ @ 0x18024B2B4 (-_ClearCategories@CCategoryEnum@@AEAAXXZ.c)
 */

void __fastcall CCategoryEnum::~CCategoryEnum(CCategoryEnum *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx

  *(_QWORD *)this = &CCategoryEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CCategoryEnum::`vftable'{for `IEnumFullIDList'};
  *((_QWORD *)this + 2) = &CCategoryEnum::`vftable'{for `ICategoryInfoArray'};
  *((_QWORD *)this + 3) = &CCategoryEnum::`vftable'{for `IInitCategoryEnum'};
  *((_QWORD *)this + 4) = &CCategoryEnum::`vftable'{for `CObjectWithSite'};
  CCategoryEnum::_ClearCategories(this);
  v2 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  CoTaskMemFree(*((LPVOID *)this + 16));
  CByteHashTable::_RemoveCallback((CCategoryEnum *)((char *)this + 176), v3, 0LL, 0LL);
  v4 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_DeleteCB<CCategoryEntry>, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  CDSA_Base<int>::Destroy((struct _DSA **)this + 27);
  v5 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 20) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 5);
}
