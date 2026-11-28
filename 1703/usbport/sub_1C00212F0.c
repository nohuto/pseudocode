/*
 * XREFs of sub_1C00212F0 @ 0x1C00212F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00212F0(struct _IO_WORKITEM *a1)
{
  IoUninitializeWorkItem(a1);
  ExFreePoolWithTag(a1, 0x70627375u);
}
