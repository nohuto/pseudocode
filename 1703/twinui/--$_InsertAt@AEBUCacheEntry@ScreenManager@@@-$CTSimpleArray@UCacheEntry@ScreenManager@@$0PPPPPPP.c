/*
 * XREFs of ??$_InsertAt@AEBUCacheEntry@ScreenManager@@@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJAEBUCacheEntry@ScreenManager@@_K@Z @ 0x1804604FC
 * Callers:
 *     ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x180460B18 (-HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1803BD86C (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::_InsertAt<ScreenManager::CacheEntry const &>(
        CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry> > *this,
        const ScreenManager::CacheEntry *t,
        WindowArrangementViewDragData::DropTarget *a3)
{
  unsigned __int64 celem; // rdi
  int v4; // esi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rbx

  celem = this->_celem;
  v4 = 0;
  if ( celem )
    v7 = celem + 1;
  else
    v7 = 1LL;
  if ( v7 <= this->_celemCapacity
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)this,
               v7,
               a3),
        v4 >= 0) )
  {
    v8 = this->_celem;
    if ( v8 )
      memmove(&this->_parray[1], this->_parray, 24 * v8);
    this->_celem = v7;
    if ( v4 >= 0 )
    {
      parray = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)this->_parray;
      if ( parray )
      {
        parray->ptr_ = (IAppLayoutItem *)t->oldLayout.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(parray);
        parray[1].ptr_ = (IAppLayoutItem *)t->newLayout.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(parray + 1);
        parray[2].ptr_ = (IAppLayoutItem *)t->targetAppView.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(parray + 2);
      }
    }
  }
  return (unsigned int)v4;
}
