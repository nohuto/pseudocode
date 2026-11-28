/*
 * XREFs of ?_RegisterForCallbacksWithSubresolver@CGroupsLayoutResolver@@AEAAJPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805BFE94
 * Callers:
 *     sub_1805BE6AC @ 0x1805BE6AC (sub_1805BE6AC.c)
 *     ?AddContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z @ 0x1805BE890 (-AddContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z.c)
 *     ?AddNewContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z @ 0x1805BE930 (-AddNewContainer@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@@Z.c)
 *     ?InsertContainerUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBUtagPOINT@@@Z @ 0x1805BEDD0 (-InsertContainerUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUIItemLayoutResolver@@AEBU.c)
 *     ?OnItemsMigrated@CGroupsLayoutResolver@@UEAAXPEAUIItemLayoutResolver@@AEBU_GUID@@@Z @ 0x1805BF0A0 (-OnItemsMigrated@CGroupsLayoutResolver@@UEAAXPEAUIItemLayoutResolver@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Details@WRL@Microsoft@@YAJPEAPEAVCGroupsLayoutResolverCallbackListener@@AEBU_GUID@@AEAPEAUIItemLayoutResolver@@@Z @ 0x1805BE010 (--$MakeAndInitialize@VCGroupsLayoutResolverCallbackListener@@V1@AEBU_GUID@@AEAPEAUIItemLayoutRes.c)
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE4A8 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUGroupResolverInternal@CGroupsLayoutResolver@@PEAU34@@Z @ 0x1805BF9B4 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDef.c)
 *     ?RegisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C90CC (-RegisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_RegisterForCallbacksWithSubresolver(
        CGroupsLayoutResolver *this,
        struct IItemLayoutResolver *a2,
        struct _GUID *a3)
{
  int updated; // edi
  __int64 v7; // rax
  struct IGroupBoundsChangeNotification *v8; // rdx
  CGroupsLayoutResolverCallbackListener *v9; // rbx
  __int64 v10; // rdx
  struct IItemLayoutResolver *v12; // [rsp+30h] [rbp-10h] BYREF
  CGroupsLayoutResolverCallbackListener *v13; // [rsp+38h] [rbp-8h] BYREF
  struct IItemLayoutResolver *v14; // [rsp+78h] [rbp+38h] BYREF
  CGroupsLayoutResolverCallbackListener *v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = a2;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  updated = Microsoft::WRL::Details::MakeAndInitialize<CGroupsLayoutResolverCallbackListener,CGroupsLayoutResolverCallbackListener,_GUID const &,IItemLayoutResolver * &>(
              &v15,
              a3,
              &v14);
  if ( updated >= 0 )
  {
    v7 = *((_QWORD *)this + 16);
    if ( v7 )
      v8 = (struct IGroupBoundsChangeNotification *)(v7 + 8);
    else
      v8 = 0LL;
    v9 = v15;
    updated = CGroupsLayoutResolverCallbackListener::RegisterCallback(v15, v8);
    if ( updated >= 0 )
    {
      v12 = a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v13 = v9;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
      updated = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (__int64)this + 296,
                  v10,
                  a3,
                  (__int64 *)&v12);
      CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)&v12);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v15);
  return (unsigned int)updated;
}
