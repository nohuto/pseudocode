/*
 * XREFs of ?EdpCleanupAppWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C01AF89C
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1C01AFA88 (EdpCleanupAuditWorkQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall EdpCleanupAppWorkItemList(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v2; // rcx

  Flink = g_AuditAppWork.Flink;
  while ( Flink != &g_AuditAppWork )
  {
    v2 = Flink - 1;
    Flink = Flink->Flink;
    ExFreePoolWithTag(v2, 0);
  }
  qword_1C01F8648 = (__int64)&g_AuditAppWork;
  g_AuditAppWork.Flink = &g_AuditAppWork;
}
