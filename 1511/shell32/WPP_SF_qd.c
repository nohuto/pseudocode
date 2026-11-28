/*
 * XREFs of WPP_SF_qd @ 0x1803D68B4
 * Callers:
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1803D0D10 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803D0E30 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1803D1080 (-OnItemsDeleted@CObservableItemCollection@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D1534 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z @ 0x1803D3C94 (-_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_qd(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_b0b3ed55ee299759b0cf796a0317ba19_Traceguids, a2, &v5);
}
