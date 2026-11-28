/*
 * XREFs of sub_1C00410A0 @ 0x1C00410A0
 * Callers:
 *     sub_1C0041260 @ 0x1C0041260 (sub_1C0041260.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00410A0(PIO_WORKITEM *a1)
{
  PIO_WORKITEM v1; // rbx

  v1 = *a1;
  IoUninitializeWorkItem(*a1);
  ExFreePoolWithTag(v1, 0x70627375u);
  ExFreePoolWithTag(a1, 0x70627375u);
}
