/*
 * XREFs of ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C6B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x18007F7B8 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x18007F7F8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801C48D0 (-IsSafeToDefaultVerb@CDefView@@AEAAHXZ.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1803B7E94 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::OnSelectionContextMenu(struct IUnknown **this, const struct tagPOINT *a2)
{
  CDefView *v2; // rbx
  HCURSOR v6[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (CDefView *)(this - 41);
  if ( CDefView::IsSafeToDefaultVerb((CDefView *)(this - 41)) )
  {
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v6, this[28]);
    CDefView::_CreateSelectionContextMenu(v2, 0, &GUID_000214e4_0000_0000_c000_000000000046, (void **)&v7);
    CAutoWaitCursor::~CAutoWaitCursor(v6);
    if ( v7 )
    {
      CDefView::_DoContextMenuPopup(v2, v7, 0x90u, *a2);
      ((void (__fastcall *)(struct IUnknown *))v7->lpVtbl->Release)(v7);
    }
  }
  return 0LL;
}
