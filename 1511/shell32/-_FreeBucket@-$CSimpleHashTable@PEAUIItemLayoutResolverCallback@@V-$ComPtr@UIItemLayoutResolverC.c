/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@PEAUIItemLayoutResolverCallback@@V?$ComPtr@UIItemLayoutResolverCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1805C31A0
 * Callers:
 *     ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C0BD8 (--1CItemLayoutResolver@@UEAA@XZ.c)
 *     ?UnregisterCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverCallback@@@Z @ 0x1805C2D70 (-UnregisterCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverCallback@@@Z.c)
 *     ?UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C2DC0 (-UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@.c)
 *     ??_ECGroupsLayoutResolverCallbackListener@@UEAAPEAXI@Z @ 0x1805C8E00 (--_ECGroupsLayoutResolverCallbackListener@@UEAAPEAXI@Z.c)
 *     ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C943C (-_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@.c)
 *     ??_ECCellArrayManager@@UEAAPEAXI@Z @ 0x1805CADD0 (--_ECCellArrayManager@@UEAAPEAXI@Z.c)
 *     ?UnregisterCallback@CCellArrayManager@@UEAAJPEAUICellArrayManagerCallback@@@Z @ 0x1805CC0A0 (-UnregisterCallback@CCellArrayManager@@UEAAJPEAUICellArrayManagerCallback@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverCallback>,CDefaultHashPolicy<IItemLayoutResolverCallback *>,CDefaultKeyCompare<IItemLayoutResolverCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // r14

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    v4 = *(_QWORD *)(a2 + 16);
    if ( v4 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
