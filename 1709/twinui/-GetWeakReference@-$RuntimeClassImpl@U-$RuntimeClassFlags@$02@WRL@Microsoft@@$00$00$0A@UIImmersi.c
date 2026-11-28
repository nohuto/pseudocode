/*
 * XREFs of ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z @ 0x180084790
 * Callers:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180076E44 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z @ 0x180081AA4 (--$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z.c)
 * Callees:
 *     ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z @ 0x1800826EC (-CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z.c)
 *     ??_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800E1390 (--_EWeakReferenceImpl@Details@WRL@Microsoft@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable> *this,
        Microsoft::WRL::Details::WeakReferenceImpl **weakReference)
{
  signed __int64 v2; // rax
  signed __int64 v4; // rbx
  __int64 v7; // rax
  Microsoft::WRL::Details::WeakReferenceImpl *v8; // r8
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rbx

  v2 = (signed __int64)this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IImmersiveRawInputMouseNotification,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputMouseNotification,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>::Windows::Foundation::IClosable::IInspectable::IUnknown::__vftable;
  *weakReference = 0LL;
  v4 = v2;
  if ( v2 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 12));
    *weakReference = (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v2);
    return 0LL;
  }
  v7 = (__int64)Microsoft::WRL::Details::CreateWeakReference((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable> *)((char *)this - 16));
  v8 = (Microsoft::WRL::Details::WeakReferenceImpl *)v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 16) = v4;
    v9 = (v7 >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>,
            v9,
            v4);
    for ( i = v4 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
      {
        *weakReference = v8;
        return 0LL;
      }
      if ( v11 < 0 )
        break;
      v8->strongRefCount_ = v11;
      v11 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable>,
              v9,
              v11);
    }
    Microsoft::WRL::Details::WeakReferenceImpl::`vector deleting destructor'(v8, 1u);
    _InterlockedIncrement((volatile signed __int32 *)(2 * v12 + 12));
    *weakReference = (Microsoft::WRL::Details::WeakReferenceImpl *)(2 * v12);
    return 0LL;
  }
  return 2147942414LL;
}
