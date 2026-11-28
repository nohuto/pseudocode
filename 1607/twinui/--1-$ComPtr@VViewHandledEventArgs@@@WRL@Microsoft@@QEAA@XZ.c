/*
 * XREFs of ??1?$ComPtr@VViewHandledEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x180277934
 * Callers:
 *     _ViewWrapperBase::BackRequestComplete_::_1_::dtor$3 @ 0x1801F571E (_ViewWrapperBase--BackRequestComplete_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ViewHandledEventArgs>::~ComPtr<ViewHandledEventArgs>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<ViewHandledEventArgs>::InternalRelease(a1);
}
