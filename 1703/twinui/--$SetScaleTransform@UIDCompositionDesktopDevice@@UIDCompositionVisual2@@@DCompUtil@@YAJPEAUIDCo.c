/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x1800F6D68
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x1800F6BFC (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
        IDCompositionDesktopDevice *pDevice,
        IDCompositionVisual2 *pVisual,
        float scaleX,
        float scaleY)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spScale; // [rsp+50h] [rbp+8h] BYREF

  spScale.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScale);
  v6 = pDevice->CreateScaleTransform(pDevice, (IDCompositionScaleTransform **)&spScale);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))spScale.ptr_->SetScaleX)(spScale.ptr_);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IDCompositionScaleTransform *))spScale.ptr_->SetScaleY)(spScale.ptr_);
      if ( v6 >= 0 )
        v6 = pVisual->SetTransform(pVisual, spScale.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScale);
  return (unsigned int)v6;
}
