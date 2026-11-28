/*
 * XREFs of ?GetTopViewCount@CFolderTypeDescription@@UEAAJPEAI@Z @ 0x1801DECC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_688b43688df8425839e10b3ee2d21b1a___ @ 0x1801DD1F0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_688b43688df8425839e10b3ee2d21b1a___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  _DWORD **v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = (_DWORD **)this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_688b43688df8425839e10b3ee2d21b1a___(v5, v3);
}
