/*
 * XREFs of sub_1805203FC @ 0x1805203FC
 * Callers:
 *     sub_18051EDA4 @ 0x18051EDA4 (sub_18051EDA4.c)
 *     sub_180520540 @ 0x180520540 (sub_180520540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805203FC(__int64 a1, int *a2)
{
  unsigned int v2; // edi
  int v3; // ebx

  *a2 = -1;
  v2 = 0;
  if ( *(_BYTE *)(a1 + 208) )
  {
    v3 = *(_DWORD *)(a1 + 192);
    *a2 = (DirectUI::BaseScrollViewer::GetXOffset(*(DirectUI::BaseScrollViewer **)(a1 + 256)) + v3 / 2) / v3;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}
