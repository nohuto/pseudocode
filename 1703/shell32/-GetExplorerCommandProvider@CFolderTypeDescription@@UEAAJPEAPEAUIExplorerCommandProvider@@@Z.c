/*
 * XREFs of ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x1801DE130
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_cba55e9308f0975a547068194c01a2ab___ @ 0x1801DD3BC (CSRWLockResourceGuardBase--ExecuteReader__lambda_cba55e9308f0975a547068194c01a2ab___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetExplorerCommandProvider(
        RTL_SRWLOCK *this,
        struct IExplorerCommandProvider **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  struct IExplorerCommandProvider **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_cba55e9308f0975a547068194c01a2ab___(v5, (__int64)v3);
}
