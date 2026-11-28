/*
 * XREFs of ?BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z @ 0x18042D960
 * Callers:
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z @ 0x18042E778 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@PEAUtagRECT@@AEBUtagPOINT@@1@Z.c)
 *     ?SetApp@CDragVisual@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1804589C0 (-SetApp@CDragVisual@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z @ 0x180064824 (-CAppLayout_CreateInstance@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppLayoutHelpers::BuildSingleViewLayout(IApplicationView *pView, IAppLayout **ppAppLayout)
{
  const _GUID *v4; // rdx
  int Instance; // ebx
  Microsoft::WRL::ComPtr<IAppLayoutBuilder> spBuilder; // [rsp+48h] [rbp+10h] BYREF

  *ppAppLayout = 0LL;
  spBuilder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBuilder);
  Instance = CAppLayout_CreateInstance(0LL, v4, (void **)&spBuilder.ptr_);
  if ( Instance >= 0 )
  {
    Instance = spBuilder.ptr_->AddView(spBuilder.ptr_, pView, ALIL_LEFT, ALIBF_NONE, 0LL);
    if ( Instance >= 0 )
      Instance = spBuilder.ptr_->QueryInterface(
                   spBuilder.ptr_,
                   &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
                   (void **)ppAppLayout);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBuilder);
  return (unsigned int)Instance;
}
