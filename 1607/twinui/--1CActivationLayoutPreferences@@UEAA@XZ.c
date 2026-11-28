/*
 * XREFs of ??1CActivationLayoutPreferences@@UEAA@XZ @ 0x1802BA1EC
 * Callers:
 *     ??_GCActivationLayoutPreferences@@UEAAPEAXI@Z @ 0x1802BA2CC (--_GCActivationLayoutPreferences@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@$00$00@Details@WRL@Microsoft@@QEAA@XZ @ 0x18009E9D4 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VFtmBase@WRL@Micr.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1802BA284 (--_G-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z.c)
 */

void __fastcall CActivationLayoutPreferences::~CActivationLayoutPreferences(CActivationLayoutPreferences *this)
{
  unsigned __int64 i; // rdi

  if ( *((_QWORD *)this + 19) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 20); ++i )
      CAutoMemPtr<PENDING_APP_LAUNCH>::`scalar deleting destructor'(*((_QWORD *)this + 19) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 33) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>((__int64)this + 80);
  CImmersiveShellComponent::~CImmersiveShellComponent((CActivationLayoutPreferences *)((char *)this + 32));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
