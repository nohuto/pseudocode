/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x180033FDC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x180033FD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     s_MakeAppropriateCallsToListener @ 0x180080A88 (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rdi
  __int64 v3; // rdx
  HRESULT (__fastcall *GetMarshalSizeMax)(IMarshal *, const _GUID *, void *, unsigned int, void *, unsigned int, unsigned int *); // rax
  int v5; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotification> spNotify; // [rsp+50h] [rbp+8h] BYREF

  spNotify.ptr_ = 0LL;
  v2 = *(CGITCallbackArray **)(a1 + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNotify);
  v3 = *(unsigned int *)(a1 + 16);
  GetMarshalSizeMax = v2->GetMarshalSizeMax;
  if ( (char *)GetMarshalSizeMax == (char *)CGITCallbackArray::GetAt )
    v5 = CGITCallbackArray::GetAt(v2, v3, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, (void **)&spNotify.ptr_);
  else
    v5 = ((__int64 (__fastcall *)(CGITCallbackArray *, __int64, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotification> *))GetMarshalSizeMax)(
           v2,
           v3,
           &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
           &spNotify);
  if ( v5 >= 0 )
    s_MakeAppropriateCallsToListener(
      spNotify.ptr_,
      *(IImmersiveMonitor **)a1,
      *(MONITOR_NOTIFICATION_TYPE *)(a1 + 20),
      *(IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *)(a1 + 24),
      *(_DWORD *)(a1 + 28));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNotify);
}
