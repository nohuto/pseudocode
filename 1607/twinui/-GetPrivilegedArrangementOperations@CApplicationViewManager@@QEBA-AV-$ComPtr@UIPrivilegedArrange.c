/*
 * XREFs of ?GetPrivilegedArrangementOperations@CApplicationViewManager@@QEBA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ @ 0x1802BC7F0
 * Callers:
 *     _lambda_a869f7513e8efdf703e23387751d77d1_::operator() @ 0x1802BDAE0 (_lambda_a869f7513e8efdf703e23387751d77d1_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CApplicationViewManager::GetPrivilegedArrangementOperations(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 552);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
