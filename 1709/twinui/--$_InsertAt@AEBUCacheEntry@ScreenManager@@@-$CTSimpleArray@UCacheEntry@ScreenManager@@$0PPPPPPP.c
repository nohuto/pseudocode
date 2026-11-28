/*
 * XREFs of ??$_InsertAt@AEBUCacheEntry@ScreenManager@@@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAJAEBUCacheEntry@ScreenManager@@_K@Z @ 0x18042602C
 * Callers:
 *     ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z @ 0x180426648 (-HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x180384818 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 */

__int64 __fastcall CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::_InsertAt<ScreenManager::CacheEntry const &>(
        CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry> > *this,
        const ScreenManager::CacheEntry *t,
        unsigned __int64 a3)
{
  WindowArrangementViewDragData::DropTarget *celem; // r8
  int v4; // edi
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rbx

  celem = (WindowArrangementViewDragData::DropTarget *)this->_celem;
  v4 = 0;
  v7 = 1LL;
  if ( celem )
    v7 = (unsigned __int64)&celem->location + 1;
  if ( v7 <= this->_celemCapacity
    || (v4 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
               (CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget> > *)this,
               v7,
               celem),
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
