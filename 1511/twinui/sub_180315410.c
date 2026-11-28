/*
 * XREFs of sub_180315410 @ 0x180315410
 * Callers:
 *     <none>
 * Callees:
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 */

__int64 __fastcall sub_180315410(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  DirectUI::TouchScrollViewer *v3; // rax

  v1 = a1 - 8;
  v2 = 1;
  if ( sub_180317AF0(a1 - 8) && *(_BYTE *)(sub_180317AF0(v1) + 289) )
  {
    v2 = 0;
    v3 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v1);
    DirectUI::TouchScrollViewer::NewChildElementsAdded(v3);
  }
  return v2;
}
