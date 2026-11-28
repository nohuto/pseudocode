/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_eea6bd9ad18ab1b359e0d77fd3d0376c_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1803E80D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

ULONGLONG __fastcall DirectUI::SimpleTimer::InvokeHelper<_lambda_eea6bd9ad18ab1b359e0d77fd3d0376c_>::DoInvoke(
        __int64 a1)
{
  _QWORD *v1; // rbx
  ULONGLONG result; // rax
  __int64 v3; // r8

  v1 = *(_QWORD **)(a1 + 8);
  result = GetTickCount64() - v1[15];
  if ( result > 0x32 )
  {
    LOBYTE(v3) = 1;
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(*v1 + 168LL))(v1, (__int64)v1 + 60, v3);
  }
  return result;
}
