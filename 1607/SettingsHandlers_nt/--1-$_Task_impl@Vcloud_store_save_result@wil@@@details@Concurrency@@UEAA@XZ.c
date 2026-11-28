/*
 * XREFs of ??1?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA@XZ @ 0x180266D04
 * Callers:
 *     ??_E?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x18026A2E0 (--_E-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18011DF60 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_save_result>::~_Task_impl<wil::cloud_store_save_result>(
        Concurrency::details::_Task_impl_base *this)
{
  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_save_result>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
