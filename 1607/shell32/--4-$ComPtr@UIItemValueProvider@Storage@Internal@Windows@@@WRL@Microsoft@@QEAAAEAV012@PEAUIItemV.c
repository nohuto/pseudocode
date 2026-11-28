/*
 * XREFs of ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803F29A8
 * Callers:
 *     ?RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSecurityManager@@@Z @ 0x18030BC74 (-RuntimeClassInitialize@CSimpleItemResources@@QEAAJPEAUIShellItem@@PEAUIBindCtx@@PEAUIInternetSe.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803F7A60 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 *     ?SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803F7C90 (-SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@.c)
 *     ?SetItemValueProvider@CObservableItem@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803F8030 (-SetItemValueProvider@CObservableItem@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z.c)
 *     ?SetItemValueProvider@CObservableItemCollection@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803F8050 (-SetItemValueProvider@CObservableItemCollection@@UEAAJPEAUIItemValueProvider@Storage@Internal@Wi.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x1804A1870 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x1804A1958 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
        __int64 *a1,
        __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return a1;
}
