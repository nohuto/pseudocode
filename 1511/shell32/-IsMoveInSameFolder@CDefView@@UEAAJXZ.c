/*
 * XREFs of ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18021A240
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180162C10 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18021A2E8 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802A9D7C (-Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802AC940 (-IsDropOnSource@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x1802AC950 (-IsDropOnSource@CDefView@@UEAAJXZ.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802BA8D4 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x18021A3B0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 */

__int64 __fastcall CDefView::IsMoveInSameFolder(CDefView *this)
{
  unsigned int v2; // ebx
  struct _tagpropertykey v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  if ( (*((_DWORD *)this + 198) & 0x104) == 0x104
    && !(unsigned int)IListControl_GetItemCount(*((_QWORD *)this + 151), 1LL)
    && (CDefView::GetGroupBy(this, &v4, 0LL) < 0
     || !(unsigned int)operator==((__int64)&v4, (__int64)&PKEY_ItemSearchLocation)) )
  {
    v2 = 0;
  }
  if ( (*((_BYTE *)this + 792) & 1) != 0 )
    v2 &= -(*((_QWORD *)this + 86) != 0LL);
  return v2;
}
