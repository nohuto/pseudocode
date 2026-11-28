/*
 * XREFs of sub_1803295CC @ 0x1803295CC
 * Callers:
 *     sub_180328DCC @ 0x180328DCC (sub_180328DCC.c)
 *     sub_1803293D0 @ 0x1803293D0 (sub_1803293D0.c)
 * Callees:
 *     sub_18032CFBC @ 0x18032CFBC (sub_18032CFBC.c)
 */

__int64 __fastcall sub_1803295CC(DirectUI::Element *a1, __int64 a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v5; // ebx

  v5 = DirectUI::Element::Initialize(a1, 0, a3, a4);
  if ( v5 >= 0 )
    sub_18032CFBC(a1);
  return (unsigned int)v5;
}
