/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x1802BB998
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x1802AFE80 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802B766C (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802AA900 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ @ 0x180447824 (-AddDragPointsToDataObj@CItemPositioning@@QEAAXXZ.c)
 */

void __fastcall CDefView::_SetPoints(HWND *this, int a2, const struct _ITEMID_CHILD *const *a3, struct IDataObject *a4)
{
  _QWORD v8[3]; // [rsp+20h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-38h]
  struct IDataObject *v10; // [rsp+40h] [rbp-30h]
  struct tagPOINT *v11; // [rsp+48h] [rbp-28h]
  LPARAM *p_lParam; // [rsp+50h] [rbp-20h]
  LPARAM lParam; // [rsp+58h] [rbp-18h] BYREF
  struct tagPOINT v14; // [rsp+60h] [rbp-10h] BYREF

  if ( this[80] )
  {
    CDefView::GetDragPoint((CDefView *)(this + 3), &v14);
    SendMessageW(this[80], 0x1029u, 0LL, (LPARAM)&lParam);
    v8[1] = 0LL;
    v8[0] = this + 1;
    v8[2] = a3;
    v11 = &v14;
    p_lParam = &lParam;
    v9 = a2;
    v10 = a4;
    CItemPositioning::AddDragPointsToDataObj((CItemPositioning *)v8);
  }
}
