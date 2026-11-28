/*
 * XREFs of sub_1C00073B0 @ 0x1C00073B0
 * Callers:
 *     sub_1C00076A0 @ 0x1C00076A0 (sub_1C00076A0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

NTSTATUS __fastcall sub_1C00073B0(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  *(_QWORD *)(v1 + 872) = v1 + 864;
  *(_QWORD *)(v1 + 864) = v1 + 864;
  *(_QWORD *)(v1 + 952) = v1 + 944;
  *(_QWORD *)(v1 + 944) = v1 + 944;
  *(_QWORD *)(v1 + 4400) = v1 + 4392;
  *(_QWORD *)(v1 + 4392) = v1 + 4392;
  KeInitializeEvent((PRKEVENT)(v1 + 4408), NotificationEvent, 1u);
  *(_QWORD *)(v1 + 4440) = v1 + 4432;
  *(_QWORD *)(v1 + 4432) = v1 + 4432;
  KeInitializeEvent((PRKEVENT)(v1 + 4448), NotificationEvent, 1u);
  *(_DWORD *)(v1 + 4472) = 0;
  *(_DWORD *)(v1 + 4476) = 0;
  *(_QWORD *)(v1 + 4488) = v1 + 4480;
  *(_QWORD *)(v1 + 4480) = v1 + 4480;
  KeInitializeEvent((PRKEVENT)(v1 + 4496), NotificationEvent, 1u);
  IoCsqInitializeEx(
    (PIO_CSQ)(v1 + 800),
    CsqInsertIrp,
    CsqRemoveIrp,
    CsqPeekNextIrp,
    CsqAcquireLock,
    CsqReleaseLock,
    CsqCompleteCanceledIrp);
  *(_QWORD *)(v1 + 4528) = v1 + 4520;
  *(_QWORD *)(v1 + 4520) = v1 + 4520;
  *(_QWORD *)(v1 + 4544) = v1 + 4536;
  *(_QWORD *)(v1 + 4536) = v1 + 4536;
  *(_QWORD *)(v1 + 4560) = v1 + 4552;
  *(_QWORD *)(v1 + 4552) = v1 + 4552;
  return IoCsqInitializeEx(
           (PIO_CSQ)(v1 + 880),
           sub_1C00378A0,
           sub_1C0037C70,
           sub_1C0037A20,
           sub_1C00376A0,
           sub_1C0037BF0,
           sub_1C0037720);
}
