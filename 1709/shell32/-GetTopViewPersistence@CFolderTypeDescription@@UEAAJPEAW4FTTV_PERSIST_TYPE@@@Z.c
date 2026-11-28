/*
 * XREFs of ?GetTopViewPersistence@CFolderTypeDescription@@UEAAJPEAW4FTTV_PERSIST_TYPE@@@Z @ 0x1801E0380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_e4849b5aaf79f19b3704c3d2f77748ad___ @ 0x1801DED84 (CSRWLockResourceGuardBase--ExecuteReader__lambda_e4849b5aaf79f19b3704c3d2f77748ad___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewPersistence(RTL_SRWLOCK *this, enum FTTV_PERSIST_TYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FTTV_PERSIST_TYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 0;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_e4849b5aaf79f19b3704c3d2f77748ad___(v5, (__int64)v3);
}
