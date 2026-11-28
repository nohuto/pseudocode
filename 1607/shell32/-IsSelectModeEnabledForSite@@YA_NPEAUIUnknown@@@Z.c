/*
 * XREFs of ?IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z @ 0x1802D17D4
 * Callers:
 *     ?_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802D2980 (-_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsTouchSelectEnabled@@YA_NXZ @ 0x1802D1874 (-IsTouchSelectEnabled@@YA_NXZ.c)
 */

bool __fastcall IsSelectModeEnabledForSite(IUnknown *punk)
{
  bool v1; // bl
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  ppvOut = 0LL;
  if ( IsTouchSelectEnabled() )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(punk, &IID_IFolderView, &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262, &ppvOut) >= 0 )
      v1 = (*(unsigned int (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 224LL))(ppvOut, 4LL) == 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  return v1;
}
