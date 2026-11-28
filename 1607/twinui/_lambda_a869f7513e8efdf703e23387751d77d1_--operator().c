/*
 * XREFs of _lambda_a869f7513e8efdf703e23387751d77d1_::operator() @ 0x1802BDAE0
 * Callers:
 *     ?GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ @ 0x1802BDB54 (-GetPrivilegedArrangementOperations@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIPrivileg.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPrivilegedArrangementOperations@CApplicationViewManager@@QEBA?AV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@XZ @ 0x1802BC7F0 (-GetPrivilegedArrangementOperations@CApplicationViewManager@@QEBA-AV-$ComPtr@UIPrivilegedArrange.c)
 */

char *__fastcall lambda_a869f7513e8efdf703e23387751d77d1_::operator()(__int64 **a1, __int64 a2)
{
  char *result; // rax
  __int64 *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  result = (char *)CApplicationViewManager::GetPrivilegedArrangementOperations(*(_QWORD *)(a2 + 40), &v8);
  v4 = *a1;
  v5 = 0LL;
  if ( &v9 != result )
  {
    v5 = *(_QWORD *)result;
    *(_QWORD *)result = 0LL;
  }
  v6 = *v4;
  *v4 = v5;
  if ( v6 )
    result = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    return (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
