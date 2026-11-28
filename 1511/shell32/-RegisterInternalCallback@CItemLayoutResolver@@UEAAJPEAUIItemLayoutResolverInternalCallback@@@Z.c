/*
 * XREFs of ?RegisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C2710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIGroupBoundsChangeNotification@@AEBV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805C2E10 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V-$ComPtr@UIGroupBoundsCh.c)
 */

__int64 __fastcall CItemLayoutResolver::RegisterInternalCallback(
        CItemLayoutResolver *this,
        struct IItemLayoutResolverInternalCallback *a2)
{
  __int64 v4; // rdx
  unsigned int updated; // esi
  struct IItemLayoutResolverInternalCallback *v7; // [rsp+40h] [rbp+8h] BYREF
  struct IItemLayoutResolverInternalCallback *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v7);
  updated = CSimpleHashTable<IGroupBoundsChangeNotification *,Microsoft::WRL::ComPtr<IGroupBoundsChangeNotification>,CDefaultHashPolicy<IGroupBoundsChangeNotification *>,CDefaultKeyCompare<IGroupBoundsChangeNotification *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (char *)this + 184,
              v4,
              &v8,
              &v7);
  if ( a2 )
    (*(void (__fastcall **)(struct IItemLayoutResolverInternalCallback *))(*(_QWORD *)a2 + 16LL))(a2);
  return updated;
}
