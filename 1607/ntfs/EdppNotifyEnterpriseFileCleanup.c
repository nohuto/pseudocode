/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C02069B0
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C0203F08 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0203F64 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0209968 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(void *a1)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(a1, 0x6D736645u);
}
