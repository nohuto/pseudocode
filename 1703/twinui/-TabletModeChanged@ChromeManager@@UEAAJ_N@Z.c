/*
 * XREFs of ?TabletModeChanged@ChromeManager@@UEAAJ_N@Z @ 0x1804617B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ChromeManager::TabletModeChanged(ChromeManager *this, bool tabletMode)
{
  __int64 v4; // rdx
  HRESULT v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChromeManager,Microsoft::WRL::Details::Nil>,1,0>_vtbl *))this->QueryInterface
        + 5))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,ITabletModeChromeManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ITabletModeChromeManager,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<ITabletModeChromeManager,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChromeManager,Microsoft::WRL::Details::Nil>,1,0>::ITabletModeChromeManager::ITabletModeChrome::IUnknown::__vftable);
  if ( v5 < 0 )
  {
    v6 = 80;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v5);
    return (unsigned int)v5;
  }
  LOBYTE(v4) = tabletMode;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)&this->gap18 + 40LL))(*(_QWORD *)&this->gap18, v4);
  if ( v5 < 0 )
  {
    v6 = 81;
    goto LABEL_3;
  }
  return 0LL;
}
