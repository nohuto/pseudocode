/*
 * XREFs of ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801D2A5C
 * Callers:
 *     ??_G?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801D42C0 (--_G-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@detail.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800CDAD0 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801BE4A8 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9E00 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        Concurrency::details::_Task_impl_base *this)
{
  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)this + 35);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy((char *)this + 264);
  operator delete(*((void **)this + 33));
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Concurrency::details::_Task_impl_base *)((char *)this + 192));
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)this + 160);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
