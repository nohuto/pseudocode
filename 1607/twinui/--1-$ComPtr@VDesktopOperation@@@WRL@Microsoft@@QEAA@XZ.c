/*
 * XREFs of ??1?$ComPtr@VDesktopOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x180277228
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_DesktopOperation_DesktopOperation__::_1_::dtor$0 @ 0x1801F3110 (_Microsoft--WRL--Details--MakeAndInitialize_DesktopOperation_DesktopOperation__--_1_--dtor$0.c)
 *     _DesktopOperation_CreateInstance_::_1_::dtor$0 @ 0x1801F314A (_DesktopOperation_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<DesktopOperation>::~ComPtr<DesktopOperation>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<DesktopOperation>::InternalRelease(a1);
}
