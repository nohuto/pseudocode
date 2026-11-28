/*
 * XREFs of ?v_IsResourceReady@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAA_NXZ @ 0x1800744D0
 * Callers:
 *     ?GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z @ 0x18001DC00 (-GetExplorerCommandProvider@CFolderTypeDescription@@UEAAJPEAPEAUIExplorerCommandProvider@@@Z.c)
 *     ??$ExecuteReader@V_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@Z @ 0x1800741E0 (--$ExecuteReader@V_lambda_492bae7aeca49ee9d75097bb776fbe1a_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     ??$ExecuteReader@V_lambda_dbd89c04957e137c153eedaddd0723a1_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_dbd89c04957e137c153eedaddd0723a1_@@@Z @ 0x1800742FC (--$ExecuteReader@V_lambda_dbd89c04957e137c153eedaddd0723a1_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     ??$ExecuteReader@V_lambda_7b3670be84177b2efc7c4c674643e160_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_7b3670be84177b2efc7c4c674643e160_@@@Z @ 0x180074410 (--$ExecuteReader@V_lambda_7b3670be84177b2efc7c4c674643e160_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 *     ?GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180158250 (-GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z.c)
 *     ??$ExecuteReader@V_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@Z @ 0x180158398 (--$ExecuteReader@V_lambda_55dd35247359f778cf6aad0ce20c5cf3_@@@CSRWLockResourceGuardBase@@QEAAJAE.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFolderTypeDescription::CFolderTypeInfoResourceGuard::v_IsResourceReady(
        CFolderTypeDescription::CFolderTypeInfoResourceGuard *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 2) + 1192LL);
}
