/*
 * XREFs of sub_1C0007518 @ 0x1C0007518
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

NTSTATUS __fastcall sub_1C0007518(_QWORD *DeferredContext)
{
  ULONG_PTR v1; // rdi

  v1 = DeferredContext[8];
  sub_1C0014520(v1);
  KeInitializeDpc((PRKDPC)(v1 + 4792), sub_1C00178B0, DeferredContext);
  *(_QWORD *)(v1 + 4864) = v1 + 4856;
  *(_QWORD *)(v1 + 4856) = v1 + 4856;
  return IoCsqInitialize(
           (PIO_CSQ)(v1 + 4872),
           sub_1C0020F50,
           sub_1C0020910,
           sub_1C0021130,
           sub_1C0020A60,
           sub_1C00209E0,
           sub_1C001AC10);
}
