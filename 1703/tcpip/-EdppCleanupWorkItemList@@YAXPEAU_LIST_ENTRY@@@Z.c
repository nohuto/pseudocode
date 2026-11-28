/*
 * XREFs of ?EdppCleanupWorkItemList@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1C019E2B8
 * Callers:
 *     EdpCleanupAuditWorkQueue @ 0x1C019E308 (EdpCleanupAuditWorkQueue.c)
 * Callees:
 *     <none>
 */

void __fastcall EdppCleanupWorkItemList(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v2; // rcx

  Flink = g_AuditWork.Flink;
  while ( Flink != &g_AuditWork )
  {
    v2 = Flink - 1;
    Flink = Flink->Flink;
    ExFreePoolWithTag(v2, 0);
  }
  qword_1C01E6498 = (__int64)&g_AuditWork;
  g_AuditWork.Flink = &g_AuditWork;
}
