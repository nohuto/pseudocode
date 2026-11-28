/*
 * XREFs of ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x1802CE8FC
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D02E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x1802D0520 (SaveTopViewSettings.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x1802CE848 (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 */

__int64 __fastcall GetViewAndTopViewKey(IUnknown *punk, struct IShellView **a2, struct TOPVIEWKEY *a3)
{
  HRESULT TopViewAwareItemFromView; // esi
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  struct ITopViewAwareItem *v9; // [rsp+28h] [rbp-40h] BYREF

  if ( a2 )
    *a2 = 0LL;
  memset_0(a3, 0, 0x20uLL);
  TopViewAwareItemFromView = IUnknown_QueryService(
                               punk,
                               &IID_IFolderView,
                               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                               &ppvOut);
  if ( TopViewAwareItemFromView >= 0 )
  {
    TopViewAwareItemFromView = GetTopViewAwareItemFromView((struct IFolderView *)ppvOut, &v9);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, struct TOPVIEWKEY *))(*(_QWORD *)v9 + 24LL))(
                                   v9,
                                   a3);
      if ( TopViewAwareItemFromView >= 0 && a2 )
        TopViewAwareItemFromView = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellView **))ppvOut)(
                                     ppvOut,
                                     &GUID_000214e3_0000_0000_c000_000000000046,
                                     a2);
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)TopViewAwareItemFromView;
}
