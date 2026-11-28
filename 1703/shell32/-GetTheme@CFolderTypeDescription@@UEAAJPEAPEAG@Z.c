/*
 * XREFs of ?GetTheme@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x1800438B0
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180041690 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___ @ 0x180044C94 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTheme(CFolderTypeDescription *this, unsigned __int16 **a2)
{
  _QWORD v3[3]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3[1] = (char *)this + 24;
  v3[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[2] = this;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)v3);
}
