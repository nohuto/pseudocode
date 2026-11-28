/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x18015C994
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x180159070 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x18028BEC0 (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SetPositionItemsPoints @ 0x180158454 (SetPositionItemsPoints.c)
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x180159190 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_SetPoints(
        CDefView *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        struct IDataObject *a4)
{
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v9; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_QWORD *)this + 80) )
  {
    CDefView::GetDragPoint((CDefView *)((char *)this + 24), &v9);
    SendMessageW(*((HWND *)this + 80), 0x1029u, 0LL, (LPARAM)&lParam);
    SetPositionItemsPoints((__int64 *)this + 1, (__int64)a3, a2, &v9, a4, (__int64)&lParam);
  }
}
