/*
 * XREFs of ??1?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180275378
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___::Run_::_1_::dtor$0 @ 0x1801F1D03 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_85ebc8c3a45ef9432d43a396427b8477___--Run_-.c)
 *     _CreationThreadDispatcher::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801F4AC6 (_CreationThreadDispatcher--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     _CreationThreadDispatcher::RunSync__lambda_3d81d97a07dd2c8e5e486d2580f17f18____::_1_::dtor$0 @ 0x180350F3D (_CreationThreadDispatcher--RunSync__lambda_3d81d97a07dd2c8e5e486d2580f17f18____--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::~ComPtr<IAsyncCallbackDispatcher>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(a1);
}
