/*
 * XREFs of ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DE030
 * Callers:
 *     ?GetDefaultTopViewID@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x1801DE0A0 (-GetDefaultTopViewID@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___ @ 0x1801DD70C (CSRWLockResourceGuardBase--ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetDefaultTopView(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  void **v5; // [rsp+38h] [rbp-30h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  *a3 = 0LL;
  v6[1] = this + 3;
  v6[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v6[2] = this;
  v4[0] = this;
  v4[1] = a2;
  v4[2] = &v5;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_fcdaeafb25618315df29abd738a9aed9___(v6, (__int64)v4);
}
