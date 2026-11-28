/*
 * XREFs of ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180498D28
 * Callers:
 *     ??0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource@@@Z @ 0x1802980D4 (--0CTransferAdviseWrapper@CDelegatingTransfer@@QEAA@PEAUITransferAdviseSink@@PEAUITransferSource.c)
 *     ?Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z @ 0x180298390 (-Advise@CDelegatingTransfer@@UEAAJPEAUITransferAdviseSink@@PEAK@Z.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803D2610 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 *     ?SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x1803D2870 (-SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@.c)
 *     ?SetItemValueProvider@CObservableItem@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803D2C60 (-SetItemValueProvider@CObservableItem@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z.c)
 *     ?SetItemValueProvider@CObservableItemCollection@@UEAAJPEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803D2C80 (-SetItemValueProvider@CObservableItemCollection@@UEAAJPEAUIItemValueProvider@Storage@Internal@Wi.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x180449974 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z @ 0x1804951E0 (-RuntimeClassInitialize@CItemCommand@@QEAAJ_NPEAUIShellItem@@PEAUIContextMenu@@IPEBG33I@Z.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x18049892C (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x180498A18 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 *     ?Initialize@CPinToStartScreen@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180597170 (-Initialize@CPinToStartScreen@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?Initialize@StartPinUnpinContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1805971A0 (-Initialize@StartPinUnpinContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__.c)
 *     ?SetCellArray@CGroupsLayoutCollapseHandler@@UEAAJPEAUICellArrayManager@@@Z @ 0x1805C8480 (-SetCellArray@CGroupsLayoutCollapseHandler@@UEAAJPEAUICellArrayManager@@@Z.c)
 *     ?SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@@Z @ 0x1805CBE50 (-SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
  }
  return a1;
}
