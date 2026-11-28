/*
 * XREFs of ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x180158330
 * Callers:
 *     ?PerceivedType@CFileSysItemString@@QEAA?AW4tagPERCEIVED@@XZ @ 0x180175788 (-PerceivedType@CFileSysItemString@@QEAA-AW4tagPERCEIVED@@XZ.c)
 * Callees:
 *     ??$ExecuteReader@V_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@Z @ 0x180158398 (--$ExecuteReader@V_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetPerceivedType(CFolderTypeDescription *this, enum tagPERCEIVED *a2)
{
  _QWORD v3[3]; // [rsp+38h] [rbp-30h] BYREF

  *a2 = PERCEIVED_TYPE_UNSPECIFIED;
  v3[1] = (char *)this + 24;
  v3[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[2] = this;
  return CSRWLockResourceGuardBase::ExecuteReader<_lambda_55dd35247359f778cf6aad0ce20c5cf3_>((CFolderTypeDescription::CFolderTypeInfoResourceGuard *)v3);
}
