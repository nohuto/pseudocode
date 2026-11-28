/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800E6680
 * Callers:
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x1800D7560 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800E0618 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800E1160 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800E12E0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E15F0 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E7610 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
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
