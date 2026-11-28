/*
 * XREFs of sub_180548D64 @ 0x180548D64
 * Callers:
 *     sub_18031CAE4 @ 0x18031CAE4 (sub_18031CAE4.c)
 *     sub_18032B3D0 @ 0x18032B3D0 (sub_18032B3D0.c)
 *     sub_1803434C0 @ 0x1803434C0 (sub_1803434C0.c)
 *     sub_180354E10 @ 0x180354E10 (sub_180354E10.c)
 *     sub_180395E90 @ 0x180395E90 (sub_180395E90.c)
 *     sub_18039FCB0 @ 0x18039FCB0 (sub_18039FCB0.c)
 *     sub_1803A0A60 @ 0x1803A0A60 (sub_1803A0A60.c)
 *     sub_1804732E4 @ 0x1804732E4 (sub_1804732E4.c)
 *     sub_1804ACAA0 @ 0x1804ACAA0 (sub_1804ACAA0.c)
 *     sub_1804B0A9C @ 0x1804B0A9C (sub_1804B0A9C.c)
 *     sub_1804B3550 @ 0x1804B3550 (sub_1804B3550.c)
 *     sub_1804D8C24 @ 0x1804D8C24 (sub_1804D8C24.c)
 * Callees:
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 */

int __fastcall sub_180548D64(__int64 a1, unsigned int a2, struct DirectUI::Element *a3)
{
  int result; // eax
  DirectUI::DUIXmlParser *v5; // [rsp+48h] [rbp+20h] BYREF

  result = sub_180548CCC(a1, a2, &v5);
  if ( result >= 0 )
  {
    if ( a3 )
      return DirectUI::DUIXmlParser::UpdateSheets(v5, a3);
  }
  return result;
}
