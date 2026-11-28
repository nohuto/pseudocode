/*
 * XREFs of ?GetParentFolderType@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x1801DFD30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_329ca76b50f5f2fb9f47fa3957cd83f1___ @ 0x1801DE778 (CSRWLockResourceGuardBase--ExecuteReader__lambda_329ca76b50f5f2fb9f47fa3957cd83f1___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetParentFolderType(RTL_SRWLOCK *this, struct _GUID *a2)
{
  __int64 v3[2]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v3[0] = (__int64)this;
  *a2 = FOLDERTYPEID_Invalid;
  v5[1] = this + 3;
  v5[2] = this;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[1] = (__int64)&v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_329ca76b50f5f2fb9f47fa3957cd83f1___(v5, v3);
}
