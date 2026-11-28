/*
 * XREFs of sub_1803AB2C0 @ 0x1803AB2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_1803AB2C0(DirectUI::Element *a1, struct tagRECT *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  float v5; // xmm0_4
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 65) == 3 )
  {
    v6 = 0LL;
    *a2 = *DirectUI::Element::GetEdgeHighlightThickness(a1, &v6);
    v4 = sub_18004C034(v3, 2);
    v5 = floorf((float)((float)((float)v4 / 100.0) * 2.0) + 0.5);
    a2->left += (int)v5;
    a2->right += (int)v5;
    a2->top += (int)v5;
    a2->bottom += (int)v5;
    sub_18021A9A4(&v6);
  }
  else
  {
    DirectUI::Element::GetImmersiveFocusRectOffsets(a1, a2);
  }
}
