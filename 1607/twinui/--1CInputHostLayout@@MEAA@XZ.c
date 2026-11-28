/*
 * XREFs of ??1CInputHostLayout@@MEAA@XZ @ 0x1803D9390
 * Callers:
 *     ??_GCInputHostLayout@@MEAAPEAXI@Z @ 0x1803D9590 (--_GCInputHostLayout@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180035CF4 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180073D8C (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x1802B9690 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

void __fastcall CInputHostLayout::~CInputHostLayout(CInputHostLayout *this)
{
  void *v2; // rcx
  unsigned __int64 i; // rdi
  shell::TaskScheduler *v4; // rcx

  *(_QWORD *)this = &CInputHostLayout::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 3) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IInputHostLayout,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>>>,1,1>'};
  *((_QWORD *)this + 7) = &CInputHostLayout::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 8) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 13) = &CInputHostLayout::`vftable'{for `IInputHostLayout'};
  *((_QWORD *)this + 14) = &CInputHostLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IInputHostManager,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (void *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 34) = 0LL;
  }
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  if ( *((_QWORD *)this + 29) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 30); ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 29) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 29));
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  CGITRegistrationList::~CGITRegistrationList((CInputHostLayout *)((char *)this + 176));
  v4 = (shell::TaskScheduler *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v4 )
    shell::TaskScheduler::`scalar deleting destructor'(v4);
  *((_DWORD *)this + 31) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CInputHostLayout *)((char *)this + 56));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CInputHostLayout *)((char *)this + 24));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this);
}
