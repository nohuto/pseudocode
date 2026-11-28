/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C02121A0
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C020EE50 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C020EEAC (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0215540 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(void *a1)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(a1, 0x6D736645u);
}
