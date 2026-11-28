/*
 * XREFs of ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ @ 0x18045B348
 * Callers:
 *     _CTSimpleArray_CAppInstanceView::PickerItemSelected_4294967294_CTPolicyCoTaskMem_CAppInstanceView::PickerItemSelected__CSimpleArrayStandardCompareHelper_CAppInstanceView::PickerItemSelected__CSimpleArrayStandardMergeHelper_CAppInstanceView::PickerItemSelected___::_InternalSetAtIndex_CAppInstanceView::PickerItemSelected_const_&___ptr64__::_1_::dtor$0 @ 0x1804602B2 (_CTSimpleArray_CAppInstanceView--PickerItemSelected_4294967294_CTPolicyCoTaskMem_CA_ea_1804602B2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAppInstanceView::PickerItemSelected::~PickerItemSelected(CAppInstanceView::PickerItemSelected *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
