/*
 * XREFs of ?OnMessage@CIconicRepresentationLoader@@UEAAJI_K_J@Z @ 0x1802919F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&___ptr64_ @ 0x180291700 (Windows--Internal--ComTaskPool--QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-___ptr64_.c)
 */

__int64 __fastcall CIconicRepresentationLoader::OnMessage(
        CIconicRepresentationLoader *this,
        unsigned int msg,
        IImmersiveWindowMessageService *wParam,
        __int64 lParam)
{
  int v5; // edx
  DWORD CurrentThreadId; // eax
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> spMessageService; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  v5 = msg - 798;
  if ( v5 )
  {
    if ( v5 == 5 )
    {
      v11 = WORD1(lParam);
      spMessageService.ptr_ = wParam;
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::QueueTask__lambda_9c2b2607430c7e9a33ad574bfbea2d3d______ptr64_(
        v8,
        v7,
        CurrentThreadId,
        (CIconicRepresentationLoader::_RequestImmersiveWindowIconic::__l2::<lambda_9c2b2607430c7e9a33ad574bfbea2d3d> *)&spMessageService);
    }
  }
  else if ( IsCompositionActive() )
  {
    spMessageService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
    if ( IUnknown_QueryService(
           (IUnknown *)this[-1]._rgPublish._celemCapacity,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           (void **)&spMessageService.ptr_) >= 0 )
      spMessageService.ptr_->RegisterDwmIconicThumbnailWindow(spMessageService.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMessageService);
  }
  return 0LL;
}
