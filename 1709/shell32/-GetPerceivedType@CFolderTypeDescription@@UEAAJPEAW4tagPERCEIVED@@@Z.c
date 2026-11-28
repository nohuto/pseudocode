/*
 * XREFs of ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x1801DFDA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_55dd35247359f778cf6aad0ce20c5cf3___ @ 0x1801DE9E8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_55dd35247359f778cf6aad0ce20c5cf3___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetPerceivedType(RTL_SRWLOCK *this, enum tagPERCEIVED *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum tagPERCEIVED *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = PERCEIVED_TYPE_UNSPECIFIED;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_55dd35247359f778cf6aad0ce20c5cf3___(v5, (__int64)v3);
}
