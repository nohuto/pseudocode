/*
 * XREFs of _lambda_9a93ee57caea2b3e2d042c02cff1fd50_::operator() @ 0x18027F7F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9a93ee57caea2b3e2d042c02cff1fd50___::Run @ 0x180280680 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9a93ee57caea2b3e2d042c02cff1fd50___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9a93ee57caea2b3e2d042c02cff1fd50_::operator()(_BYTE *a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v4; // rbx
  unsigned int cListeners; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenPositionerNotification> listener; // [rsp+58h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1, &cListeners);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      listener.ptr_ = 0LL;
      v4 = *(_QWORD *)a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IFullScreenPositionerNotification> *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_fe917f8f_4e14_41a5_83ba_a9f9de203a07,
             &listener) >= 0 )
        listener.ptr_->FullScreenVisibilityChanged(listener.ptr_, a1[8] != 0);
      result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&listener);
    }
  }
  return result;
}
