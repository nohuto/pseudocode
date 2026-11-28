/*
 * XREFs of ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18011027C
 * Callers:
 *     ?Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801106C0 (-Invoke@CProperTreeHost@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18042E070 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800745F8 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B9D0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180110708 (-_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180110874 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z @ 0x18014C350 (-_AreItemsEquivalent@CProperTreeHost@@AEAA_NPEAUIShellItem@@0H@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_OnNavigate(CProperTreeHost *this)
{
  const struct _GUID *v2; // rdx
  BOOL v3; // edi
  CProperTreeHost *v4; // rcx
  __int64 v5; // r8
  struct IShellItem *v6; // rdx
  struct IShellItem *v7; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v8; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 51) && DirectUI::Element::GetLayoutPos(this) != -3 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    if ( (int)CProperTreeHost::_GetViewItem(this, v2, (void **)&v7) < 0 )
      goto LABEL_13;
    Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 70, (__int64 *)&v7);
    if ( ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v7->lpVtbl->GetAttributes)(
           v7,
           0x20000000LL,
           v9) )
    {
      goto LABEL_13;
    }
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    if ( (int)CProperTreeHost::_GetSelectedItem(this, &v8) >= 0 )
    {
      v3 = ShouldNavPaneExpandToCurrentFolder();
      if ( CProperTreeHost::_AreItemsEquivalent(v4, v7, v8, !v3) )
      {
        v6 = v8;
      }
      else
      {
        v5 = 1LL;
        if ( !v3 )
          v5 = 16LL;
        if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *, __int64, _QWORD))(**((_QWORD **)this + 51) + 88LL))(
               *((_QWORD *)this + 51),
               v7,
               v5,
               (unsigned int)v5) < 0 )
          goto LABEL_12;
        v6 = v7;
      }
      (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 51) + 128LL))(
        *((_QWORD *)this + 51),
        v6);
    }
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
LABEL_13:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
}
