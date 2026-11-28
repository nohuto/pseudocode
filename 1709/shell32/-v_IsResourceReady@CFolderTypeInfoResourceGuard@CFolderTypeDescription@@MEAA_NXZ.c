/*
 * XREFs of ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800806F0
 * Callers:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___ @ 0x180080418 (CSRWLockResourceGuardBase--ExecuteReader__lambda_492bae7aeca49ee9d75097bb776fbe1a___.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___ @ 0x18008061C (CSRWLockResourceGuardBase--ExecuteReader__lambda_7b3670be84177b2efc7c4c674643e160___.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady(
        CFolderTypeDescription::CFolderTypeInfoResourceGuard *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 2) + 1192LL);
}
