/*
 * XREFs of ??1?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x180161D74
 * Callers:
 *     _TouchpadGestureInputProvider_CreateInstance_::_1_::dtor$0 @ 0x180113B70 (_TouchpadGestureInputProvider_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::~ComPtr<ITouchpadGestureInputProvider>(
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *this)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(this);
}
