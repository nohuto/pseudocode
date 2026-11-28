/*
 * XREFs of ??1?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B16C
 * Callers:
 *     _TouchpadGestureInputProvider_CreateInstance_::_1_::dtor$0 @ 0x18013FF3D (_TouchpadGestureInputProvider_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::~ComPtr<ITouchpadGestureInputProvider>(
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *this)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(this);
}
