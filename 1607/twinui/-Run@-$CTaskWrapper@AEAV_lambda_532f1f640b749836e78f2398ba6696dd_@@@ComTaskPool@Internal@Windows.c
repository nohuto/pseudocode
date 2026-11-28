/*
 * XREFs of ?Run@?$CTaskWrapper@AEAV_lambda_532f1f640b749836e78f2398ba6696dd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18029CC10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_532f1f640b749836e78f2398ba6696dd_ &>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v3 = 0LL;
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v3);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (SizeConversionViewInfo **)v1,
              &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a,
              &v3,
              0) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, *(unsigned int *)(v1 + 8));
  return Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v3);
}
