/*
 * XREFs of ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x18046D4A4
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x180462540 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z @ 0x1804699E0 (-RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z @ 0x18046B640 (-_CreateDelegateAppItem@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@PEAPEAUIShellItem@@@Z.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x18046B714 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x18046D8A4 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceView::_OnItemActivated(
        __int64 a1,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        int a4)
{
  int DelegateAppItem; // ebx
  int v9; // edi
  int v10; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *ppvItem[4]; // [rsp+28h] [rbp-20h] BYREF

  ppvItem[1] = (struct IShellItem *)-2LL;
  ppvItem[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvItem);
  DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem((IUnknown *)a1, a2, a3, ppvItem);
  if ( DelegateAppItem < 0 )
    goto LABEL_13;
  v9 = a4 - 1;
  if ( v9 )
  {
    if ( v9 != 1 )
      goto LABEL_7;
    v10 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
  }
  else
  {
    v10 = CAppInstanceView::_SelectFileItem((CAppInstanceView *)a1, a2, ppvItem[0]);
  }
  DelegateAppItem = v10;
LABEL_7:
  if ( DelegateAppItem >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 24),
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &GUID_000214f1_0000_0000_c000_000000000046,
           &ppvOut) >= 0 )
      DelegateAppItem = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(
                          ppvOut,
                          a1 + 32,
                          2LL);
    if ( DelegateAppItem < 0 )
      DelegateAppItem = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)a1, a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvItem);
  return (unsigned int)DelegateAppItem;
}
