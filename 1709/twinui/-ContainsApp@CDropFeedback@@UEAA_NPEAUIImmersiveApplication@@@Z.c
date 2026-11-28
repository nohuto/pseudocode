/*
 * XREFs of ?ContainsApp@CDropFeedback@@UEAA_NPEAUIImmersiveApplication@@@Z @ 0x180454650
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CDropFeedback::ContainsApp(CDropFeedback *this, IImmersiveApplication *pApp)
{
  __int64 v3; // rcx
  unsigned int v5; // esi
  char v6; // di
  __int64 v7; // rbx
  ITemporaryAppVisual *ptr; // rbx
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spTempAppVisual; // [rsp+30h] [rbp-10h] BYREF
  int fFound; // [rsp+70h] [rbp+30h] BYREF
  unsigned int cItems; // [rsp+80h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+88h] [rbp+48h] BYREF

  fFound = 0;
  v3 = *(_QWORD *)&this->_layoutEnv.rcMonitor.right;
  if ( !v3 )
    return 0;
  (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &cItems);
  v5 = 0;
  v6 = 1;
  if ( !cItems )
  {
LABEL_9:
    if ( fFound )
      return v6;
    return 0;
  }
  while ( !fFound )
  {
    spTempAppVisual.ptr_ = 0LL;
    v7 = *(_QWORD *)&this->_layoutEnv.rcMonitor.right;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
    if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<ITemporaryAppVisual> *))(*(_QWORD *)v7 + 32LL))(
           v7,
           v5,
           &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
           &spTempAppVisual) >= 0 )
    {
      spApp.ptr_ = 0LL;
      ptr = spTempAppVisual.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      if ( ptr->GetApplication(ptr, &spApp.ptr_) >= 0 )
        pApp->IsEqualByApp(pApp, spApp.ptr_, &fFound);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTempAppVisual);
    if ( ++v5 >= cItems )
      goto LABEL_9;
  }
  return v6;
}
