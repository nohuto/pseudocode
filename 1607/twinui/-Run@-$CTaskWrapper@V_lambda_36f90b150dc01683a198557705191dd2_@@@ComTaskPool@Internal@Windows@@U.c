/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_36f90b150dc01683a198557705191dd2_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180434BA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_36f90b150dc01683a198557705191dd2_>::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 16);
  v4 = 1;
  v3 = 0xFFFFFFFFLL;
  return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 256LL))(v1, &v3);
}
