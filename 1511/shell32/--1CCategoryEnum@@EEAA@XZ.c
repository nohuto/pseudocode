/*
 * XREFs of ??1CCategoryEnum@@EEAA@XZ @ 0x180296188
 * Callers:
 *     ??_ECCategoryEnum@@EEAAPEAXI@Z @ 0x180296348 (--_ECCategoryEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x1800BFE28 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?_ClearCategories@CCategoryEnum@@AEAAXXZ @ 0x180297368 (-_ClearCategories@CCategoryEnum@@AEAAXXZ.c)
 */

void __fastcall CCategoryEnum::~CCategoryEnum(CCategoryEnum *this)
{
  __int64 v2; // rsi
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
  if ( *((_QWORD *)this + 20) )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 20);
      if ( v5 )
      {
        g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        *((_QWORD *)this + 20) = 0LL;
        DPA_Destroy(0LL);
        *((_QWORD *)this + 20) = 0LL;
      }
    }
  }
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 5);
}
