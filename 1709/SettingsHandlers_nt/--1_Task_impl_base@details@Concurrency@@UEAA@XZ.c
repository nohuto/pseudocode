/*
 * XREFs of ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1800C9FD8
 * Callers:
 *     ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800C9958 (--1-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_save_result_::__Task_impl_wil::cloud_store_save_result__::_1_::dtor$0 @ 0x1800C998B (_Concurrency--details--_Task_impl_wil--cloud_store_save_result_--__Task_impl_wil--cloud_store_sa.c)
 *     ??_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z @ 0x1800CA910 (--_G_Task_impl_base@details@Concurrency@@UEAAPEAXI@Z.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x18012C594 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     _Concurrency::details::_Task_impl_unsigned_char_::__Task_impl_unsigned_char__::_1_::dtor$0 @ 0x18012C5C7 (_Concurrency--details--_Task_impl_unsigned_char_--__Task_impl_unsigned_char__--_1_--dtor$0.c)
 *     ??1?$_Task_impl@J@details@Concurrency@@UEAA@XZ @ 0x180172C70 (--1-$_Task_impl@J@details@Concurrency@@UEAA@XZ.c)
 *     _Concurrency::details::_Task_impl_long_::__Task_impl_long__::_1_::dtor$0 @ 0x180172CA3 (_Concurrency--details--_Task_impl_long_--__Task_impl_long__--_1_--dtor$0.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$2 @ 0x1801D1CDD (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D1CDD.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$2 @ 0x1801D1D71 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D1D71.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801D2A5C (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::__Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings____::_1_::dtor$0 @ 0x1801D2AD7 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D2AD7.c)
 *     ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801D2AF8 (--1-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@de.c)
 *     _Concurrency::details::_Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::__Task_impl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache____::_1_::dtor$0 @ 0x1801D2B57 (_Concurrency--details--_Task_impl_wil--cloud_store_data_Windows--Data--Input--Radia_ea_1801D2B57.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800CE994 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::details::_Task_impl_base::~_Task_impl_base(Concurrency::details::_Task_impl_base *this)
{
  pplx::details::_RefCounterBase *v2; // rcx
  std::_Ref_count_base *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl_base::`vftable';
  v2 = (pplx::details::_RefCounterBase *)*((_QWORD *)this + 14);
  if ( v2 != (pplx::details::_RefCounterBase *)2 )
    pplx::details::_RefCounterBase::_Release(v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 1);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 4);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  CloseHandle(*((HANDLE *)this + 1));
}
