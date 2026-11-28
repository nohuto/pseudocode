/*
 * XREFs of sub_1801E1FF4 @ 0x1801E1FF4
 * Callers:
 *     sub_1801759EC @ 0x1801759EC (sub_1801759EC.c)
 *     sub_18044F525 @ 0x18044F525 (sub_18044F525.c)
 *     sub_180457B3A @ 0x180457B3A (sub_180457B3A.c)
 *     sub_180460BE1 @ 0x180460BE1 (sub_180460BE1.c)
 *     sub_180462184 @ 0x180462184 (sub_180462184.c)
 *     sub_18046F16B @ 0x18046F16B (sub_18046F16B.c)
 *     sub_18046F6BA @ 0x18046F6BA (sub_18046F6BA.c)
 *     sub_18046F885 @ 0x18046F885 (sub_18046F885.c)
 *     sub_18047032B @ 0x18047032B (sub_18047032B.c)
 *     sub_1804704B6 @ 0x1804704B6 (sub_1804704B6.c)
 *     sub_18047070C @ 0x18047070C (sub_18047070C.c)
 *     sub_180473D5E @ 0x180473D5E (sub_180473D5E.c)
 *     sub_180474C02 @ 0x180474C02 (sub_180474C02.c)
 *     sub_1804763E5 @ 0x1804763E5 (sub_1804763E5.c)
 *     sub_180476972 @ 0x180476972 (sub_180476972.c)
 *     sub_180489959 @ 0x180489959 (sub_180489959.c)
 *     sub_18048A55F @ 0x18048A55F (sub_18048A55F.c)
 *     sub_18048A728 @ 0x18048A728 (sub_18048A728.c)
 *     sub_18048AF35 @ 0x18048AF35 (sub_18048AF35.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E1FF4(__int64 a1)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(a1 + 8);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)a1, v1);
    *(_DWORD *)(a1 + 8) = 0;
  }
}
