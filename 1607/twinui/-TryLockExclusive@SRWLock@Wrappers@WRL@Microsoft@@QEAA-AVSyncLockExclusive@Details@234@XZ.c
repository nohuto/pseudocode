/*
 * XREFs of ?TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18031CB10
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18031CFB0 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AEAAXXZ.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUIController@@AEAAJAEBV_lambda_2fe304584609c71555f1b7839da94f63_@@@Z @ 0x18056C5EC (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUICo.c)
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUIController@@AEAAJAEBV_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@Z @ 0x18056C698 (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUICo.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__fastcall Microsoft::WRL::Wrappers::SRWLock::TryLockExclusive(RTL_SRWLOCK *a1, unsigned __int64 *a2)
{
  bool v4; // cf
  unsigned __int64 *result; // rax

  v4 = TryAcquireSRWLockExclusive(a1) != 0;
  result = a2;
  *a2 = (unsigned __int64)a1 & -(__int64)v4;
  return result;
}
