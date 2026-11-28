/*
 * XREFs of ??1TASK_WINDOW@CTaskWindow@@QEAA@XZ @ 0x18019427C
 * Callers:
 *     _CTaskWindow::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1801F18FC (_CTaskWindow--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CTaskWindow::TASK_WINDOW::~TASK_WINDOW(CTaskWindow::TASK_WINDOW *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
}
