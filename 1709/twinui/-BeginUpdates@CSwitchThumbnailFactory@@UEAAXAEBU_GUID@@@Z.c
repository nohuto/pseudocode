/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800C9D90
 * Callers:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800C4C98 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800C5040 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C5400 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800C5870 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800CB880 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x1800CB9B0 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800CBAA0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D5460 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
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
