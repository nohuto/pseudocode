/*
 * XREFs of ??1?$ComPtr@VViewEventArgsForSelectTargetView@@@WRL@Microsoft@@QEAA@XZ @ 0x1802774F8
 * Callers:
 *     _ViewEventDispatcher::ViewNavigationRequested_::_1_::dtor$12 @ 0x1801F9438 (_ViewEventDispatcher--ViewNavigationRequested_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ViewEventArgsForSelectTargetView>::~ComPtr<ViewEventArgsForSelectTargetView>(
        ViewEventArgsForSelectTargetView **a1)
{
  return Microsoft::WRL::ComPtr<ViewEventArgsForSelectTargetView>::InternalRelease(a1);
}
