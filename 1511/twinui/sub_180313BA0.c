/*
 * XREFs of sub_180313BA0 @ 0x180313BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180327BE8 @ 0x180327BE8 (sub_180327BE8.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 */

__int64 __fastcall sub_180313BA0(__int64 a1, int a2)
{
  __int64 v2; // rbx
  DirectUI::TouchScrollViewer *v3; // rax

  v2 = a1 - 8;
  *(_DWORD *)(*(_QWORD *)(a1 - 8 + 16 * (*(int *)(a1 - 8 + 1016) + 20LL)) + 556LL) = a2;
  v3 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1 - 8);
  DirectUI::TouchScrollViewer::SetManipulationVerticalAlignment(v3, 2);
  sub_180327C2C(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL);
  sub_180327BE8(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL);
  return sub_180325E54(*(_QWORD *)(v2 + 16 * (*(int *)(v2 + 1016) + 20LL)) + 344LL);
}
