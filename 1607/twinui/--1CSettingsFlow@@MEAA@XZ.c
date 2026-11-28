/*
 * XREFs of ??1CSettingsFlow@@MEAA@XZ @ 0x1804C70D0
 * Callers:
 *     ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x1804C7334 (--_GCSettingsFlow@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??_GUIThreadInvoker@@QEAAPEAXI@Z @ 0x1804C73E0 (--_GUIThreadInvoker@@QEAAPEAXI@Z.c)
 */

void __fastcall CSettingsFlow::~CSettingsFlow(CSettingsFlow *this)
{
  unsigned int v2; // edx
  CAgileObjectContainer *v3; // rcx
  UIThreadInvoker *v4; // rcx
  void *v5; // rcx
  CAgileObjectContainer *v6; // rcx

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CImmersiveShellComponentWithSite'};
  *((_QWORD *)this + 2) = &CSettingsFlow::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,ISettingsFlow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CSettingsFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsFlow,Microsoft::WRL::Details::Nil>,1,0>'};
  AcquireSRWLockExclusive((PSRWLOCK)this + 10);
  v3 = (CAgileObjectContainer *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 14) = 0LL;
    CAgileObjectContainer::Release(v3);
  }
  v4 = (UIThreadInvoker *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    UIThreadInvoker::`scalar deleting destructor'(v4, v2);
    *((_QWORD *)this + 11) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 12);
  if ( v5 )
  {
    SetEvent(v5);
    CloseHandle(*((HANDLE *)this + 12));
    *((_QWORD *)this + 12) = 0LL;
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 10);
  v6 = (CAgileObjectContainer *)*((_QWORD *)this + 14);
  if ( v6 )
  {
    *((_QWORD *)this + 14) = 0LL;
    CAgileObjectContainer::Release(v6);
  }
  *((_DWORD *)this + 19) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSettingsFlow *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
}
