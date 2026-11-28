/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18006BCC0
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18006BEA0 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803A2FB0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006BAEC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18006BE0C (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007C750 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008A2A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x1800FEF68 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OnNavigate(IUnknown **this)
{
  const struct _GUID *v2; // rdx
  int v3; // edi
  CProperTreeHost *v4; // rcx
  __int64 v5; // r8
  struct IShellItem *v6; // rdx
  struct IShellItem *v7; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v8; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( this[51] && DirectUI::Element::GetLayoutPos((DirectUI::Element *)this) != -3 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v7) < 0 )
      goto LABEL_7;
    Microsoft::WRL::ComPtr<IShellItem>::operator=(this + 70, &v7);
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v7->lpVtbl->GetAttributes)(
           v7,
           0x20000000LL,
           v9) )
    {
      goto LABEL_7;
    }
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    if ( (int)CProperTreeHost::_GetSelectedItem((CProperTreeHost *)this, &v8) >= 0 )
    {
      v3 = ShouldNavPaneExpandToCurrentFolder();
      if ( CProperTreeHost::_AreItemsEquivalent(v4, v7, v8, v3 == 0) )
      {
        v6 = v8;
      }
      else
      {
        v5 = 1LL;
        if ( !v3 )
          v5 = 16LL;
        if ( ((int (__fastcall *)(IUnknown *, struct IShellItem *, __int64, _QWORD))this[51]->lpVtbl[3].Release)(
               this[51],
               v7,
               v5,
               (unsigned int)v5) < 0 )
          goto LABEL_6;
        v6 = v7;
      }
      ((void (__fastcall *)(IUnknown *, struct IShellItem *))this[51]->lpVtbl[5].AddRef)(this[51], v6);
    }
LABEL_6:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
LABEL_7:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
}
