/*
 * XREFs of ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x1803D14B4
 * Callers:
 *     ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1803CFCE0 (-Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z @ 0x1803D0B90 (-_GetEventObject@CSharePointView@@AEAAJPEAPEAUIHTMLEventObj@@@Z.c)
 *     ?_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x1803D0FD4 (-_HeaderClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 *     ?_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z @ 0x1803D1C90 (-_RowClicked@CSharePointView@@AEAAHPEAUIHTMLElement@@H@Z.c)
 */

__int64 __fastcall CSharePointView::_OnClickEvent(CSharePointView *this, int a2, struct tagVARIANT *a3)
{
  int EventObject; // ebx
  _BOOL8 v7; // rdx
  struct IHTMLElement *v9; // [rsp+20h] [rbp-38h] BYREF
  struct IHTMLEventObj *v10; // [rsp+28h] [rbp-30h] BYREF

  EventObject = CSharePointView::_GetEventObject(this, &v10);
  if ( EventObject >= 0 && v10 )
  {
    EventObject = ((__int64 (__fastcall *)(struct IHTMLEventObj *, struct IHTMLElement **))v10->lpVtbl->get_srcElement)(
                    v10,
                    &v9);
    if ( EventObject >= 0 && v9 )
    {
      if ( (unsigned int)CSharePointView::_HeaderClicked((LPVOID *)this, v9) )
        v7 = 1LL;
      else
        v7 = (unsigned int)CSharePointView::_RowClicked(this, v9, a2) != 0;
      if ( a3 && v7 )
      {
        a3->iVal = 0;
        a3->vt = 11;
      }
      ((void (__fastcall *)(struct IHTMLElement *, _BOOL8))v9->lpVtbl->Release)(v9, v7);
    }
    else
    {
      EventObject = -2147418113;
    }
    ((void (__fastcall *)(struct IHTMLEventObj *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)EventObject;
}
