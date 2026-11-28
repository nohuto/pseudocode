/*
 * XREFs of ??_E?$_Ref_count_obj@U?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@@std@@UEAAPEAXI@Z @ 0x1801127D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
