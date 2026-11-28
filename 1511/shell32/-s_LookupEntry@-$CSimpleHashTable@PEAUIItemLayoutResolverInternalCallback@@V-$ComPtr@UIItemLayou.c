/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805CC994
 * Callers:
 *     ?UnregisterCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverCallback@@@Z @ 0x1805C2D70 (-UnregisterCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverCallback@@@Z.c)
 *     ?UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C2DC0 (-UnregisterInternalCallback@CItemLayoutResolver@@UEAAJPEAUIItemLayoutResolverInternalCallback@@@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIGroupBoundsChangeNotification@@AEBV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805C2E10 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V-$ComPtr@UIGroupBoundsCh.c)
 *     ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C943C (-_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@.c)
 *     ?UnregisterCallback@CCellArrayManager@@UEAAJPEAUICellArrayManagerCallback@@@Z @ 0x1805CC0A0 (-UnregisterCallback@CCellArrayManager@@UEAAJPEAUICellArrayManagerCallback@@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805CC498 (-_RehashTable@-$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V-$ComPtr@UIItemLayout.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x1800C5CD4 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverInternalCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverInternalCallback>,CDefaultHashPolicy<IItemLayoutResolverInternalCallback *>,CDefaultKeyCompare<IItemLayoutResolverInternalCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = CalculateZobelHash(a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 24 * v5 + 8) == *(_QWORD *)a3 )
      return v6 + 24 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
