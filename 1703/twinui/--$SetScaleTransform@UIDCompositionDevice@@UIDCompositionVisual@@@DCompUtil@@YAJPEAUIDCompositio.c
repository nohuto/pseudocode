/*
 * XREFs of ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x1804D2C6C
 * Callers:
 *     ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804D38C0 (-ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
        IDCompositionDevice *pDevice,
        IDCompositionVisual *pVisual,
        float scaleX,
        float scaleY)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spScale; // [rsp+60h] [rbp+8h] BYREF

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
