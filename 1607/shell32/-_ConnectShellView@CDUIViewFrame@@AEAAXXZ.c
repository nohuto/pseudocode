/*
 * XREFs of ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E364
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18010E550 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B44E0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_ConnectShellView(CDUIViewFrame *this)
{
  void **v1; // rdi
  IUnknown *v3; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int ItemObject; // eax

  v1 = (void **)((char *)this + 208);
  v3 = (IUnknown *)*((_QWORD *)this + 16);
  QueryInterface = v3->lpVtbl[5].QueryInterface;
  if ( (char *)QueryInterface == (char *)CDefView::GetItemObject )
    ItemObject = CDefView::GetItemObject(v3, 0, &GUID_00020400_0000_0000_c000_000000000046, v1);
  else
    ItemObject = ((__int64 (__fastcall *)(IUnknown *, _QWORD, GUID *, void **))QueryInterface)(
                   v3,
                   0LL,
                   &GUID_00020400_0000_0000_c000_000000000046,
                   v1);
  if ( ItemObject >= 0 )
    ConnectToConnectionPoint(
      (IUnknown *)this + 5,
      &DIID_DShellFolderViewEvents,
      1,
      (IUnknown *)*v1,
      (DWORD *)this + 54,
      0LL);
  IUnknown_QueryService(
    *((IUnknown **)this + 16),
    &IID_IFolderView,
    &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97,
    (void **)this + 32);
}
