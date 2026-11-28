/*
 * XREFs of sub_180332A80 @ 0x180332A80
 * Callers:
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

void __fastcall sub_180332A80(__int64 a1)
{
  int v2; // eax

  if ( *(_QWORD *)(a1 + 416) )
  {
    v2 = sub_18005E6E0();
    DirectUI::TouchEdit2::SetInnerBorderThickness(
      *(DirectUI::TouchEdit2 **)(a1 + 416),
      v2 != 0 ? 2 : 0,
      v2 != 0 ? 2 : 0,
      v2 != 0 ? 2 : 0,
      v2 != 0 ? 2 : 0);
  }
}
