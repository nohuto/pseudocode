/*
 * XREFs of ?_UnregisterFromCallback@CGroupsLayoutResolver@@AEAAJAEBU_GUID@@@Z @ 0x1805C0184
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_3e95471181962c2393aee01cd6bf62de_@@@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3e95471181962c2393aee01cd6bf62de_@@AEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BE180 (--$s_EnumAdaptor@V_lambda_3e95471181962c2393aee01cd6bf62de_@@@-$CSimpleHashTable@U_GUID@@UGroupR.c)
 *     ?GroupEmptied@CGroupsLayoutResolver@@UEAAXXZ @ 0x1805BED00 (-GroupEmptied@CGroupsLayoutResolver@@UEAAXXZ.c)
 *     ?ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z @ 0x1805BEE70 (-ItemRemoved@CGroupsLayoutResolver@@UEAAXAEBU_GUID@@@Z.c)
 *     ?RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z @ 0x1805BF420 (-RemoveItemUncommitted@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ @ 0x1805BE4A8 (--1GroupResolverInternal@CGroupsLayoutResolver@@QEAA@XZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBU_GUID@@@Z @ 0x1805BEA7C (-DeleteItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefault.c)
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BEBF4 (-GetItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaultHas.c)
 *     ?UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C9260 (-UnregisterCallback@CGroupsLayoutResolverCallbackListener@@QEAAJPEAUIGroupBoundsChangeNotificati.c)
 */

__int64 __fastcall CGroupsLayoutResolver::_UnregisterFromCallback(CGroupsLayoutResolver *this, const struct _GUID *a2)
{
  char *v2; // rbp
  int Item; // ebx
  CGroupsLayoutResolverCallbackListener *v6; // rbx
  __int64 v7; // rax
  struct IGroupBoundsChangeNotification *v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = (char *)this + 296;
  v10 = 0LL;
  Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 296,
           (__int64)a2,
           (__int64 *)&v10);
  if ( Item >= 0 )
  {
    v6 = (CGroupsLayoutResolverCallbackListener *)*((_QWORD *)&v10 + 1);
    v11 = *((_QWORD *)&v10 + 1);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
    v7 = *((_QWORD *)this + 16);
    if ( v7 )
      v8 = (struct IGroupBoundsChangeNotification *)(v7 + 8);
    else
      v8 = 0LL;
    Item = CGroupsLayoutResolverCallbackListener::UnregisterCallback(v6, v8);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
    if ( Item >= 0 )
      Item = CSimpleHashTable<_GUID,CGroupsLayoutResolver::GroupResolverInternal,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
               (__int64)v2,
               (__int64)a2);
  }
  CGroupsLayoutResolver::GroupResolverInternal::~GroupResolverInternal((CGroupsLayoutResolver::GroupResolverInternal *)&v10);
  return (unsigned int)Item;
}
