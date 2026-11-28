/*
 * XREFs of ??$_InsertAt@AEBUCacheEntry@ScreenManager@@@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJAEBUCacheEntry@ScreenManager@@_K@Z @ 0x18052A5D4
 * Callers:
 *     ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x18052AC00 (-HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x18052AF94 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::_InsertAt<ScreenManager::CacheEntry const &>(
        __int64 **a1,
        __int64 *a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  unsigned __int64 v6; // rdi
  __int64 *v7; // rax
  __int64 *v8; // rbx

  v2 = a1[1];
  v3 = 0;
  if ( v2 )
    v6 = (unsigned __int64)v2 + 1;
  else
    v6 = 1LL;
  if ( v6 <= (unsigned __int64)a1[3]
    || (v3 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               a1,
               v6),
        v3 >= 0) )
  {
    v7 = a1[1];
    if ( v7 )
      memmove(*a1 + 3, *a1, 24LL * (_QWORD)v7);
    a1[1] = (__int64 *)v6;
    if ( v3 >= 0 )
    {
      v8 = *a1;
      if ( v8 )
      {
        *v8 = *a2;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8);
        v8[1] = a2[1];
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8 + 1);
        v8[2] = a2[2];
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v8 + 2);
      }
    }
  }
  return (unsigned int)v3;
}
