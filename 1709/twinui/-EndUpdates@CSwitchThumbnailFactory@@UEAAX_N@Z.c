/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800C9D60
 * Callers:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800C5040 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C5400 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800C5870 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800CBAA0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D5460 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::EndUpdates(CSwitchThumbnailFactory *this, _BOOL8 fWaitForCommit)
{
  ISwitchThumbnailDeviceManager *ptr; // rcx
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax

  ptr = this->_spDeviceManager.ptr_;
  EndUpdates = ptr->EndUpdates;
  if ( (char *)EndUpdates == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
    CSwitchThumbnailDeviceManager::EndUpdates((CSwitchThumbnailDeviceManager *)ptr, fWaitForCommit);
  else
    EndUpdates(ptr, fWaitForCommit);
}
