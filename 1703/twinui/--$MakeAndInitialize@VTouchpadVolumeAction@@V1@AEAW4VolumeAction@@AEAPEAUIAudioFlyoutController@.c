/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadVolumeAction@@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Z @ 0x1804794D8
 * Callers:
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x18047981C (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180478D9C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@VNil@Details@23@V562.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
        TouchpadVolumeAction **ppvObject,
        VolumeAction *arg1,
        IAudioFlyoutController **arg2)
{
  unsigned int v3; // edi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v7; // rax
  TouchpadVolumeAction *v8; // rbx
  IAudioFlyoutController *v9; // rsi
  IAudioFlyoutController *ptr; // rcx
  Microsoft::WRL::ComPtr<TouchpadVolumeAction> object; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x20uLL, &std::nothrow);
  v8 = (TouchpadVolumeAction *)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v7);
    object.ptr_ = v8;
    v8->__vftable = (TouchpadVolumeAction_vtbl *)TouchpadVolumeAction::`vftable';
    v8->m_audioFlyoutController.ptr_ = 0LL;
    v9 = *arg2;
    v8->m_currentVolumeAction = *arg1;
    if ( v8->m_audioFlyoutController.ptr_ != v9 )
    {
      if ( v9 )
        v9->AddRef(v9);
      ptr = v8->m_audioFlyoutController.ptr_;
      v8->m_audioFlyoutController.ptr_ = v9;
      if ( ptr )
        ptr->Release(ptr);
    }
    v8->AddRef(v8);
    *ppvObject = v8;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v3;
}
