/*
 * XREFs of sub_18032AC44 @ 0x18032AC44
 * Callers:
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032A9E4 @ 0x18032A9E4 (sub_18032A9E4.c)
 *     sub_18032AE6C @ 0x18032AE6C (sub_18032AE6C.c)
 *     sub_18032AEEC @ 0x18032AEEC (sub_18032AEEC.c)
 *     sub_18032B6D4 @ 0x18032B6D4 (sub_18032B6D4.c)
 *     sub_18032BF38 @ 0x18032BF38 (sub_18032BF38.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 *     sub_18032C880 @ 0x18032C880 (sub_18032C880.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_18032AC44(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"ButtonContainer");
  return DirectUI::Element::FindDescendent(a1, v2);
}
