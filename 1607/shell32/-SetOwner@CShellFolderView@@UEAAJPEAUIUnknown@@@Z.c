/*
 * XREFs of ?SetOwner@CShellFolderView@@UEAAJPEAUIUnknown@@@Z @ 0x18011DE00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1800B6F80 (-GetWindow@CDefView@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800B9A40 (-Release@CDefView@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderView::SetOwner(CShellFolderView *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  HRESULT (__fastcall ****v6)(CDefView *, const struct _GUID *, void **); // rsi
  CDefView *v7; // rcx
  void **v8; // r8
  HRESULT (__fastcall *v9)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT (__fastcall ***v10)(CDefView *, const struct _GUID *, void **); // rcx
  HRESULT (__fastcall *v11)(CDefView *, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CDefView *, HWND *); // rax
  HWND Parent; // rax
  CDefView *v15; // rcx
  void (*v16)(void); // rax
  CDefView *v18; // [rsp+20h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)this + 13);
  if ( v4 )
    IUnknown_Set((IUnknown **)(v4 + 152), a2);
  v5 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (HRESULT (__fastcall ****)(CDefView *, const struct _GUID *, void **))((char *)this + 112);
  IUnknown_Set((IUnknown **)this + 14, a2);
  v7 = (CDefView *)*((_QWORD *)this + 14);
  if ( v7 )
  {
    v8 = (void **)((char *)this + 120);
    v9 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v7;
    if ( v9 == CDefView::QueryInterface )
      CDefView::QueryInterface(v7, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, v8);
    else
      v9(v7, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, v8);
    if ( !*((_QWORD *)this + 16) )
    {
      v10 = *v6;
      v11 = ***v6;
      v12 = v11 == CDefView::QueryInterface
          ? CDefView::QueryInterface((CDefView *)v10, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v18)
          : v11((CDefView *)v10, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&v18);
      if ( v12 >= 0 )
      {
        v13 = *(__int64 (__fastcall **)(CDefView *, HWND *))(*(_QWORD *)v18 + 24LL);
        if ( v13 == CDefView::GetWindow )
          CDefView::GetWindow(v18, &hWnd);
        else
          v13(v18, &hWnd);
        Parent = GetParent(hWnd);
        v15 = v18;
        *((_QWORD *)this + 16) = Parent;
        v16 = *(void (**)(void))(*(_QWORD *)v15 + 16LL);
        if ( (char *)v16 == (char *)CDefView::Release )
          CDefView::Release(v15);
        else
          v16();
      }
    }
  }
  return 0LL;
}
