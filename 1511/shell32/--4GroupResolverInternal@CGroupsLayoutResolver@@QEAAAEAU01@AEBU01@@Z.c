/*
 * XREFs of ??4GroupResolverInternal@CGroupsLayoutResolver@@QEAAAEAU01@AEBU01@@Z @ 0x1805BE534
 * Callers:
 *     ?GetItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUGroupResolverInternal@CGroupsLayoutResolver@@@Z @ 0x1805BEBF4 (-GetItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDefaultHas.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUGroupResolverInternal@CGroupsLayoutResolver@@PEAU34@@Z @ 0x1805BF9B4 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UGroupResolverInternal@CGroupsLayoutResolver@@V-$CDef.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18015463C (--4-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 *__fastcall CGroupsLayoutResolver::GroupResolverInternal::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IPropertyStore>::operator=(a1, a2);
  v4 = a2[1];
  if ( a1[1] != v4 )
  {
    v6 = v4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
    v6 = a1[1];
    a1[1] = v4;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  }
  return a1;
}
