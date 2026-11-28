/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C01EF5F0
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C01ECDB4 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C01ECE10 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C01F2220 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(void *a1)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(a1, 0x6D736645u);
}
