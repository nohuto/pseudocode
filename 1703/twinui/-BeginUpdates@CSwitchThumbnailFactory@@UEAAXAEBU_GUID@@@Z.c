/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800E66B0
 * Callers:
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D7560 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800DE9A0 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800E0618 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800E1160 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800E12E0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E15F0 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x1800E73F0 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800E74E0 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E7610 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::BeginUpdates(
        CSwitchThumbnailFactory *this,
        const _GUID *animationTelemetryGuid)
{
  ISwitchThumbnailDeviceManager *ptr; // rcx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax

  ptr = this->_spDeviceManager.ptr_;
  BeginUpdates = ptr->BeginUpdates;
  if ( (char *)BeginUpdates == (char *)CSwitchThumbnailDeviceManager::BeginUpdates )
    CSwitchThumbnailDeviceManager::BeginUpdates((CSwitchThumbnailDeviceManager *)ptr, animationTelemetryGuid);
  else
    BeginUpdates(ptr, animationTelemetryGuid);
}
