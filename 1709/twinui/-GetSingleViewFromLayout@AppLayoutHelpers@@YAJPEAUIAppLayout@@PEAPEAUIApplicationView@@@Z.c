/*
 * XREFs of ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z @ 0x1804581B4
 * Callers:
 *     ?GetAppId@CDragVisual@@UEAAJPEAPEAG@Z @ 0x180457F00 (-GetAppId@CDragVisual@@UEAAJPEAPEAG@Z.c)
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180458A70 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 *     ?_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x180459BD0 (-_CreateTempAppVisuals@CDragVisual@@AEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045B670 (-_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutHelpers::GetSingleViewFromLayout(IAppLayout *pAppLayout, IApplicationView **ppView)
{
  int v4; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItem; // [rsp+40h] [rbp+8h] BYREF

  *ppView = 0LL;
  v4 = -2147467259;
  if ( pAppLayout->GetItemCount(pAppLayout) == 1 )
  {
    spItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
    v4 = pAppLayout->GetItem(pAppLayout, 0, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spItem);
    if ( v4 >= 0 && spItem.ptr_->GetType(spItem.ptr_) == ALIT_APP )
      v4 = spItem.ptr_->GetView(spItem.ptr_, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)ppView);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  }
  return (unsigned int)v4;
}
