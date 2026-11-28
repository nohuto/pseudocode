/*
 * XREFs of sub_18053BE40 @ 0x18053BE40
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 *     sub_18053EAE0 @ 0x18053EAE0 (sub_18053EAE0.c)
 *     sub_18053EB54 @ 0x18053EB54 (sub_18053EB54.c)
 * Callees:
 *     sub_18053A9CC @ 0x18053A9CC (sub_18053A9CC.c)
 *     sub_18053BE90 @ 0x18053BE90 (sub_18053BE90.c)
 */

char __fastcall sub_18053BE40(__int64 a1)
{
  char result; // al
  UINT v3; // eax

  sub_18053BE90(a1);
  if ( !*(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL)
    || (result = DirectUI::Element::GetMouseWithin(*(DirectUI::Element **)(a1 + 48))) == 0 )
  {
    v3 = sub_18053A9CC(a1);
    return SetTimer(*(HWND *)(a1 + 64), 0x64uLL, v3, 0LL);
  }
  return result;
}
