/*
 * XREFs of ??1?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1802772D0
 * Callers:
 *     _TouchpadGestureInputProvider_CreateInstance_::_1_::dtor$0 @ 0x1801FA4F5 (_TouchpadGestureInputProvider_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::~ComPtr<ITouchpadGestureInputProvider>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(a1);
}
