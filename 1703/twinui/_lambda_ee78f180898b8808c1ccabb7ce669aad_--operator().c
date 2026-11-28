/*
 * XREFs of _lambda_ee78f180898b8808c1ccabb7ce669aad_::operator() @ 0x180046E5C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___::Run @ 0x180046E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ee78f180898b8808c1ccabb7ce669aad___--Run.c)
 * Callees:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180046F40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

int __fastcall lambda_ee78f180898b8808c1ccabb7ce669aad_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rcx
  HRESULT (__fastcall *GetUnmarshalClass)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, _GUID *); // rax
  int result; // eax
  unsigned int i; // ebx
  CGITCallbackArray *v6; // rcx
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  __int64 v8; // r8
  HRESULT (__fastcall *OnApplicationViewCompatibilityChanged)(IApplicationViewCompatiblityNotification *, IApplicationView *, APPLICATION_VIEW_COMPATIBILITY_POLICY); // rax
  IApplicationView *v10; // rdx
  IApplicationViewCompatiblityNotification *ptr; // rcx
  unsigned int cListeners; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCompatiblityNotification> spListener; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(CGITCallbackArray **)(a1 + 16);
  GetUnmarshalClass = v2->GetUnmarshalClass;
  if ( (char *)GetUnmarshalClass == (char *)CGITCallbackArray::GetCount )
    result = CGITCallbackArray::GetCount(v2, &cListeners);
  else
    result = ((__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))GetUnmarshalClass)(v2, &cListeners);
  if ( result >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spListener.ptr_ = 0LL;
      v6 = *(CGITCallbackArray **)(a1 + 16);
      GetMarshalSizeMax = v6->GetMarshalSizeMax;
      if ( (char *)GetMarshalSizeMax == (char *)CGITCallbackArray::GetAt )
        result = CGITCallbackArray::GetAt(v6, i, &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488, (void **)&spListener.ptr_);
      else
        result = ((__int64 (__fastcall *)(CGITCallbackArray *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IApplicationViewCompatiblityNotification> *))GetMarshalSizeMax)(
                   v6,
                   i,
                   &GUID_91d1aa6a_3b5d_42d1_a056_683271cbd488,
                   &spListener);
      if ( result >= 0 )
      {
        v8 = *(unsigned int *)(a1 + 8);
        OnApplicationViewCompatibilityChanged = spListener.ptr_->OnApplicationViewCompatibilityChanged;
        v10 = *(IApplicationView **)a1;
        if ( (char *)OnApplicationViewCompatibilityChanged == (char *)COverrideScaling::OnApplicationViewCompatibilityChanged )
          result = COverrideScaling::OnApplicationViewCompatibilityChanged(
                     (COverrideScaling *)spListener.ptr_,
                     v10,
                     (APPLICATION_VIEW_COMPATIBILITY_POLICY)v8);
        else
          result = OnApplicationViewCompatibilityChanged(
                     spListener.ptr_,
                     v10,
                     (APPLICATION_VIEW_COMPATIBILITY_POLICY)v8);
      }
      ptr = spListener.ptr_;
      if ( spListener.ptr_ )
      {
        spListener.ptr_ = 0LL;
        result = ptr->Release(ptr);
      }
    }
  }
  return result;
}
