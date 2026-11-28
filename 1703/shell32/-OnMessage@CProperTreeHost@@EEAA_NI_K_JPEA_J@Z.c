/*
 * XREFs of ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18008C250
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008BD40 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18008C694 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18008D110 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ @ 0x18008D778 (-_RefreshCompColorSetting@CProperTreeHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CProperTreeHost::OnMessage(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // di
  unsigned int v8; // esi
  HWND v11; // rcx
  struct IShellItem *v12; // [rsp+40h] [rbp-48h] BYREF

  v5 = 0;
  v8 = (unsigned int)a2;
  if ( *((_BYTE *)this + 416) )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  switch ( (_DWORD)a2 )
  {
    case 2:
      IUnknown_SetSite(this[51], 0LL);
      goto LABEL_18;
    case 0x15:
    case 0x1A:
      goto LABEL_13;
    case 0x4E:
      if ( *(_DWORD *)(a4 + 16) == -7 )
        DirectUI::HWNDHost::SetKeyFocus((DirectUI::HWNDHost *)this);
      goto LABEL_13;
  }
  if ( (_DWORD)a2 != 273 )
  {
    if ( (_DWORD)a2 != 785 )
    {
      if ( (_DWORD)a2 == 794 )
      {
        if ( this[51] )
        {
          CProperTreeHost::_SetColors((CProperTreeHost *)this);
          v11 = (HWND)this[49];
          if ( v11 )
            RedrawWindow(v11, 0LL, 0LL, 0x85u);
        }
      }
      return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
    }
LABEL_13:
    if ( this[51] )
    {
      CProperTreeHost::_RefreshCompColorSetting((CProperTreeHost *)this);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem **))this[51]->lpVtbl->QueryInterface)(
             this[51],
             &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
             &v12) >= 0 )
      {
        ((void (__fastcall *)(struct IShellItem *, IUnknown *, _QWORD, unsigned __int64, __int64, __int64 *))v12->lpVtbl->BindToHandler)(
          v12,
          this[49],
          v8,
          a3,
          a4,
          a5);
        v5 = 1;
        ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
      }
      if ( v8 == 26 )
        CProperTreeHost::_SetColors((CProperTreeHost *)this);
LABEL_18:
      if ( v5 )
        return v5;
    }
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  }
  if ( (_WORD)a3 != 0xA026 )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  if ( (int)CProperTreeHost::_GetViewItem(this, a2, (void **)&v12) >= 0 )
  {
    CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v12, 3u);
    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
  }
  return 1;
}
