/*
 * XREFs of sub_1804A20A8 @ 0x1804A20A8
 * Callers:
 *     sub_18030C0D0 @ 0x18030C0D0 (sub_18030C0D0.c)
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 *     sub_180321CFC @ 0x180321CFC (sub_180321CFC.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_180325A4C @ 0x180325A4C (sub_180325A4C.c)
 *     sub_1803267E0 @ 0x1803267E0 (sub_1803267E0.c)
 *     sub_18039C410 @ 0x18039C410 (sub_18039C410.c)
 *     sub_18039C9B0 @ 0x18039C9B0 (sub_18039C9B0.c)
 *     sub_1803BC000 @ 0x1803BC000 (sub_1803BC000.c)
 *     sub_18045C2B0 @ 0x18045C2B0 (sub_18045C2B0.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 *     sub_18047225C @ 0x18047225C (sub_18047225C.c)
 *     sub_1804763F8 @ 0x1804763F8 (sub_1804763F8.c)
 *     sub_1804A07FC @ 0x1804A07FC (sub_1804A07FC.c)
 *     sub_1804A0954 @ 0x1804A0954 (sub_1804A0954.c)
 *     sub_1804A0A34 @ 0x1804A0A34 (sub_1804A0A34.c)
 *     sub_1804A49F4 @ 0x1804A49F4 (sub_1804A49F4.c)
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 */

int __fastcall sub_1804A20A8(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  sub_1801489A4(a1);
  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
