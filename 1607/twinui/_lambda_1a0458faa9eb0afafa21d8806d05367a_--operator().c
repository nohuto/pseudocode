/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1801060DC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180106240 (-Run@-$CTaskWrapper@V_lambda_1a0458faa9eb0afafa21d8806d05367a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6980 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180136664 (-InternalRelease@-$ComPtr@UIImmersiveMonitorNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     s_MakeAppropriateCallsToListener @ 0x1801A2134 (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rdi
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **); // rax
  int v5; // eax
  void *v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = *(CGITCallbackArray **)(a1 + 8);
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(&v7);
  v3 = *(unsigned int *)(a1 + 16);
  v4 = *(__int64 (__fastcall **)(CGITCallbackArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v2 + 32LL);
  if ( v4 == CGITCallbackArray::GetAt )
    v5 = CGITCallbackArray::GetAt(v2, v3, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, &v7);
  else
    v5 = v4(v2, v3, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, &v7);
  if ( v5 >= 0 )
    s_MakeAppropriateCallsToListener(
      (_DWORD)v7,
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      *(_DWORD *)(a1 + 28));
  return Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::InternalRelease(&v7);
}
