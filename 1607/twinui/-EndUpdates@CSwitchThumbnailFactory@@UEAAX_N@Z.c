/*
 * XREFs of ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800AD490
 * Callers:
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800A61CC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18013E0A0 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::EndUpdates(CSwitchThumbnailFactory *this, bool a2)
{
  CSwitchThumbnailDeviceManager *v2; // rcx
  void (*v3)(void); // rax

  v2 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 32LL);
  if ( (char *)v3 == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
    CSwitchThumbnailDeviceManager::EndUpdates(v2, a2);
  else
    v3();
}
