/*
 * XREFs of ??1?$ComPtr@VCIAMSpecialWindow@@@WRL@Microsoft@@QEAA@XZ @ 0x18027403C
 * Callers:
 *     _CIAMSpecialWindow::s_CreateInstance_::_1_::dtor$0 @ 0x1801FC206 (_CIAMSpecialWindow--s_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CIAMSpecialWindow_CIAMSpecialWindow_SPECIAL_WINDOW_INIT_DATA_const_____ptr64_const_&___ptr64__::_1_::dtor$0 @ 0x1801FC218 (_Microsoft--WRL--Details--MakeAndInitialize_CIAMSpecialWindow_CIAMSpecialWindow_SPECIAL_WINDOW_I.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CIAMSpecialWindow>::~ComPtr<CIAMSpecialWindow>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CIAMSpecialWindow>::InternalRelease(a1);
}
