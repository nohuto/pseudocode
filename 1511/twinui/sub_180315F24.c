/*
 * XREFs of sub_180315F24 @ 0x180315F24
 * Callers:
 *     sub_18031BB50 @ 0x18031BB50 (sub_18031BB50.c)
 * Callees:
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

__int64 __fastcall sub_180315F24(__int64 a1, char a2)
{
  DirectUI::TouchScrollViewer *v4; // rax
  struct IDirectManipulationViewport *ManipulationViewport; // rbx
  DirectUI::BaseScrollViewer *v6; // rax
  unsigned int XOffset; // eax
  __int64 v8; // rdx

  v4 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
  ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(v4, 1);
  v6 = (DirectUI::BaseScrollViewer *)sub_180317AF0(a1);
  XOffset = DirectUI::BaseScrollViewer::GetXOffset(v6);
  LOBYTE(v8) = a2;
  return sub_18033A9C8(a1 + 472, v8, XOffset, ManipulationViewport);
}
