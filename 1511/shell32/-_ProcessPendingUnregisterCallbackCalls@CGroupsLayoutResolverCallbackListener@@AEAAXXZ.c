/*
 * XREFs of ?_ProcessPendingUnregisterCallbackCalls@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805C93F4
 * Callers:
 *     ?LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C8EB0 (-LastItemRemovedPending@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 *     ?LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z @ 0x1805C8F30 (-LayoutBoundsUpdated@CGroupsLayoutResolverCallbackListener@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?NewItemAddedBegin@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C8FB0 (-NewItemAddedBegin@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 *     ?NewItemAddedEnd@CGroupsLayoutResolverCallbackListener@@UEAAXXZ @ 0x1805C9030 (-NewItemAddedEnd@CGroupsLayoutResolverCallbackListener@@UEAAXXZ.c)
 *     ?_NotifyGroupEmptied@CGroupsLayoutResolverCallbackListener@@AEAAXXZ @ 0x1805C92D0 (-_NotifyGroupEmptied@CGroupsLayoutResolverCallbackListener@@AEAAXXZ.c)
 *     ?_NotifyItemsMigrated@CGroupsLayoutResolverCallbackListener@@AEAAXPEAUIItemLayoutResolver@@@Z @ 0x1805C9364 (-_NotifyItemsMigrated@CGroupsLayoutResolverCallbackListener@@AEAAXPEAUIItemLayoutResolver@@@Z.c)
 * Callees:
 *     ?_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@@@Z @ 0x1805C943C (-_RemoveCallback@CGroupsLayoutResolverCallbackListener@@AEAAJPEAUIGroupBoundsChangeNotification@.c)
 */

void __fastcall CGroupsLayoutResolverCallbackListener::_ProcessPendingUnregisterCallbackCalls(
        CGroupsLayoutResolverCallbackListener *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 8); ++i )
    CGroupsLayoutResolverCallbackListener::_RemoveCallback(
      this,
      *(struct IGroupBoundsChangeNotification **)(*((_QWORD *)this + 7) + 8 * i));
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 56);
}
