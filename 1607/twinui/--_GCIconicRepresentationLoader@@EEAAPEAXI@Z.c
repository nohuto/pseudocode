/*
 * XREFs of ??_GCIconicRepresentationLoader@@EEAAPEAXI@Z @ 0x180392270
 * Callers:
 *     ??_ECIconicRepresentationLoader@@GBA@EAAPEAXI@Z @ 0x1801E32A0 (--_ECIconicRepresentationLoader@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

CIconicRepresentationLoader *__fastcall CIconicRepresentationLoader::`scalar deleting destructor'(
        CIconicRepresentationLoader *this,
        char a2)
{
  CImmersiveShellComponent *v4; // rcx

  *(_QWORD *)this = &CIconicRepresentationLoader::`vftable'{for `CImmersiveShellComponentWithSite'};
  v4 = (CIconicRepresentationLoader *)((char *)this + 16);
  *(_QWORD *)v4 = &CIconicRepresentationLoader::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveIconicBitmap,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &CIconicRepresentationLoader::`vftable'{for `IImmersiveIconicBitmap'};
  *((_QWORD *)this + 10) = &CIconicRepresentationLoader::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackNotification,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 23) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(v4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
