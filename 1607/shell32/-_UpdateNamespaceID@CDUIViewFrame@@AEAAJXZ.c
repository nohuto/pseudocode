/*
 * XREFs of ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18010D1F8
 * Callers:
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x18010E550 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 * Callees:
 *     ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5120 (-GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18010F6AC (-_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_UpdateNamespaceID(CDUIViewFrame *this)
{
  CDefView *v2; // rcx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(CDefView *, const struct _GUID *, struct IShellItemArray **); // rax
  int Folder; // eax
  CDUIViewFrame *v8; // rcx
  struct IUnknown *v9; // rdx
  struct IUnknown *v11; // rcx
  struct IUnknown *v12; // [rsp+20h] [rbp-28h] BYREF
  CDefView *v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = (CDefView *)*((_QWORD *)this + 16);
  v3 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v2;
  if ( v3 == CDefView::QueryInterface )
    Interface = CDefView::QueryInterface(v2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v13);
  else
    Interface = v3(v2, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&v13);
  v5 = Interface;
  if ( Interface >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(CDefView *, const struct _GUID *, struct IShellItemArray **))(*(_QWORD *)v13 + 40LL);
    if ( v6 == CDefView::GetFolder )
      Folder = CDefView::GetFolder(v13, &GUID_000214e6_0000_0000_c000_000000000046, (struct IShellItemArray **)&v12);
    else
      Folder = v6(v13, &GUID_000214e6_0000_0000_c000_000000000046, (struct IShellItemArray **)&v12);
    v5 = Folder;
    if ( Folder >= 0 )
    {
      v9 = v12;
      *((_OWORD *)this + 11) = *((_OWORD *)this + 10);
      if ( !(unsigned int)CDUIViewFrame::_IsSameCLSIDAsCurrent(v8, v9, (const struct _GUID *)this + 10) )
      {
        v11 = v12;
        *((GUID *)this + 10) = GUID_NULL;
        IUnknown_GetClassID(v11, (char *)this + 160);
        *((_DWORD *)this + 48) = 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
    (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v5;
}
