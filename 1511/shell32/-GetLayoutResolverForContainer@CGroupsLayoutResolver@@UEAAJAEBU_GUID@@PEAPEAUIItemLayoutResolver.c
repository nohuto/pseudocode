/*
 * XREFs of ?GetLayoutResolverForContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAPEAUIItemLayoutResolver@@@Z @ 0x1805BEC50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE4A8 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BEBF4 (-GetItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaultHas.c)
 */

__int64 __fastcall CGroupsLayoutResolver::GetLayoutResolverForContainer(
        CGroupsLayoutResolver *this,
        const struct _GUID *a2,
        struct IItemLayoutResolver **a3)
{
  int Item; // eax
  unsigned int v5; // ebx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  *(_OWORD *)v7 = 0LL;
  Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 296,
           (__int64)a2,
           v7);
  v5 = Item;
  if ( Item >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    v5 = 0;
    *a3 = (struct IItemLayoutResolver *)v7[0];
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x91,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
      (const char *)(unsigned int)Item);
  }
  CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)v7);
  return v5;
}
