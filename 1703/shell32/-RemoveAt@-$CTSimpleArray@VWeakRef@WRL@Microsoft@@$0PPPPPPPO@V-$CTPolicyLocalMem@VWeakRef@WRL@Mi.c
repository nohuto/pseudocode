/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803686AC
 * Callers:
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803673E0 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803689B0 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036A6B0 (-_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ @ 0x18036B3FC (-_RemoveThumbnailEntriesFromCachedProperties@CObservableItem@@AEAAXXZ.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18036B768 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x18036BAEC (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802D6844 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
