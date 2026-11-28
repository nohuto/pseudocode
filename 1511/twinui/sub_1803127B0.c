/*
 * XREFs of sub_1803127B0 @ 0x1803127B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180322264 @ 0x180322264 (sub_180322264.c)
 */

__int64 __fastcall sub_1803127B0(__int64 a1)
{
  __int64 v1; // rdi
  DirectUI::BaseScrollViewer *v2; // rax
  int v3; // ebx

  v1 = a1 - 8;
  if ( sub_180317AF0(a1 - 8) )
  {
    v2 = (DirectUI::BaseScrollViewer *)sub_180317AF0(v1);
    v3 = DirectUI::BaseScrollViewer::SetXOffset(v2, 0);
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v3 >= 0 )
    sub_180322264(*(_QWORD *)(v1 + 16 * (*(int *)(v1 + 1016) + 20LL)), 2LL);
  return (unsigned int)v3;
}
