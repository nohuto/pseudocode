/*
 * XREFs of ?DisplaySettingsChanged@ChromeManager@@UEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180427210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::DisplaySettingsChanged(ChromeManager *this, unsigned int changeFlags)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((__int64 (__fastcall *)(IUnknown *))this->_spunkSite.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,ITabletModeChromeManager>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChromeManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,ITabletModeChromeManager>::CWRLObjectWithSite::__vftable[2].QueryInterface)(this->_spunkSite.ptr_);
  if ( v4 < 0 )
  {
    v5 = 88;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v5, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v4);
    return (unsigned int)v4;
  }
  v4 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChromeManager>_vtbl *, _QWORD))this->QueryInterface
        + 6))(
         this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,ITabletModeChromeManager>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChromeManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,ITabletModeChromeManager>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChromeManager>::ITabletModeChromeManager::ITabletModeChrome::IUnknown::__vftable,
         changeFlags);
  if ( v4 < 0 )
  {
    v5 = 89;
    goto LABEL_3;
  }
  return 0LL;
}
