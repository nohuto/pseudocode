/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800AD5A0
 * Callers:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800A62A4 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800A6BB0 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x1800A6D30 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z @ 0x1800AE200 (-SetFocused@SwitchItemThumbnailElement@@UEAAX_N@Z.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800AE2F0 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800AE640 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800B1A50 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18013E0A0 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchThumbnailFactory::BeginUpdates(CSwitchThumbnailFactory *this, const struct _GUID *a2)
{
  struct _GUID *v2; // rcx
  void (__fastcall *v3)(struct _GUID *, const struct _GUID *); // rax

  v2 = (struct _GUID *)*((_QWORD *)this + 4);
  v3 = *(void (__fastcall **)(struct _GUID *, const struct _GUID *))(*(_QWORD *)&v2->Data1 + 24LL);
  if ( v3 == CSwitchThumbnailDeviceManager::BeginUpdates )
    CSwitchThumbnailDeviceManager::BeginUpdates(v2, a2);
  else
    v3(v2, a2);
}
