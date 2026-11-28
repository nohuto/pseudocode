/*
 * XREFs of ?Destroy@ScreenManager@@UEAAJXZ @ 0x1804263C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1801E356C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAXXZ @ 0x180426BE8 (-RemoveAll@-$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UCacheEntr.c)
 */

__int64 __fastcall ScreenManager::Destroy(ScreenManager *this)
{
  ITabletModePositioner *ptr; // rcx

  CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAll(&this->m_cache);
  SmartCookie::Unregister(&this->m_viewCollectionChangeCookie);
  SmartCookie::Unregister(&this->m_layoutChangeCookie);
  ptr = this->m_tabletModePositioner.ptr_;
  if ( ptr )
  {
    this->m_tabletModePositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
