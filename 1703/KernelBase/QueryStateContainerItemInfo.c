/*
 * XREFs of QueryStateContainerItemInfo @ 0x180016EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180014E20 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800185E8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(
        StateContainer *a1,
        const unsigned __int16 *a2,
        struct tag_STATE_ITEM_INFO *a3)
{
  unsigned int v3; // edi
  int ItemInfo; // ebx

  v3 = 1;
  if ( !a1 )
  {
    ItemInfo = 6;
    goto LABEL_6;
  }
  if ( !a3 )
  {
    ItemInfo = 87;
    goto LABEL_6;
  }
  ItemInfo = StateContainer::QueryItemInfo(a1, a2, a3);
  if ( ItemInfo )
  {
LABEL_6:
    v3 = 0;
    Logging::LogApiSetError(L"QueryStateContainerItemInfo", ItemInfo);
  }
  RtlSetLastWin32Error(ItemInfo);
  return v3;
}
