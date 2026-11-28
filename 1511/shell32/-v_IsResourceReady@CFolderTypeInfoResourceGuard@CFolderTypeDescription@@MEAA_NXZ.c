/*
 * XREFs of ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x180099280
 * Callers:
 *     ??$ExecuteReader@V_lambda_da611ae740584807a86dc97b0bfb0762_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_da611ae740584807a86dc97b0bfb0762_@@@Z @ 0x180020248 (--$ExecuteReader@V_lambda_da611ae740584807a86dc97b0bfb0762_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     ??$ExecuteReader@V_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@Z @ 0x1800990C8 (--$ExecuteReader@V_lambda_d363445ff4d14f8d66f4fc6b077d1aa6_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     ??$ExecuteReader@V_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@Z @ 0x1800991CC (--$ExecuteReader@V_lambda_ee1a1cff8093dff939a5d91f3de2c6a3_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady(
        CFolderTypeDescription::CFolderTypeInfoResourceGuard *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 2) + 1192LL);
}
