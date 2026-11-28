/*
 * XREFs of ??1?$ComPtr@UIAppSizeConstraintsCache@@@WRL@Microsoft@@QEAA@XZ @ 0x180274CB4
 * Callers:
 *     _CWin32ApplicationView::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801F1AD7 (_CWin32ApplicationView--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAppSizeConstraintsCache>::~ComPtr<IAppSizeConstraintsCache>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAppSizeConstraintsCache>::InternalRelease(a1);
}
