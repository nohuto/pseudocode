/*
 * XREFs of sub_1803B3750 @ 0x1803B3750
 * Callers:
 *     sub_1803AB614 @ 0x1803AB614 (sub_1803AB614.c)
 *     sub_1803B3C34 @ 0x1803B3C34 (sub_1803B3C34.c)
 *     sub_1803B3CA8 @ 0x1803B3CA8 (sub_1803B3CA8.c)
 * Callees:
 *     sub_180164B8C @ 0x180164B8C (sub_180164B8C.c)
 *     sub_180553088 @ 0x180553088 (sub_180553088.c)
 */

double __fastcall sub_1803B3750(DirectUI::Element *a1)
{
  unsigned int v1; // r9d
  unsigned int v2; // edi
  int v4; // esi
  float v5; // xmm2_4
  int v6; // r9d
  int v7; // eax
  float v8; // xmm4_4
  int v9; // r9d
  __int64 v10; // rax
  unsigned int v11; // r10d

  v1 = *((_DWORD *)a1 + 84);
  *((_DWORD *)a1 + 82) |= 0xFF000000;
  v2 = *((_DWORD *)a1 + 82);
  v4 = *((_DWORD *)a1 + 83);
  if ( HIBYTE(v1) )
  {
    v5 = (float)HIBYTE(v1) / 255.0;
    v2 = sub_180164B8C(v2, v1, v5);
    v4 = sub_180164B8C(v4, v6, v5);
  }
  if ( *((_DWORD *)a1 + 85) == 3 )
    v2 = sub_180164B8C(v2, -16777216, 0.2) | 0xFF000000;
  if ( *((_DWORD *)a1 + 81) )
  {
    DirectUI::Element::SetBackgroundColor(a1, v2);
  }
  else
  {
    v7 = sub_180553088(v2);
    sub_180164B8C(v2, v7, (float)*((int *)a1 + 93) / (float)*((int *)a1 + 97));
    v10 = sub_180164B8C(v2, v9, (float)*((int *)a1 + 91) / v8);
    DirectUI::Element::SetBackgroundColor(a1, v10 | 0xFF000000, v11, 0);
  }
  DirectUI::Element::SetForegroundColor(a1, v4 | 0xFF000000);
  DirectUI::Element::SetEdgeHighlightColor(a1, 0x1AFFFFFFu);
  return DirectUI::Element::SetEdgeHighlightThickness(a1, 0, 0, *((_DWORD *)a1 + 85) == 3, 1);
}
