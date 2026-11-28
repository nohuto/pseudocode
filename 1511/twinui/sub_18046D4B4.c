/*
 * XREFs of sub_18046D4B4 @ 0x18046D4B4
 * Callers:
 *     sub_180470CF0 @ 0x180470CF0 (sub_180470CF0.c)
 *     sub_180471160 @ 0x180471160 (sub_180471160.c)
 * Callees:
 *     sub_180468724 @ 0x180468724 (sub_180468724.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

__int64 __fastcall sub_18046D4B4(struct DirectUI::Element *a1, DirectUI::Element *a2, struct DirectUI::Element **a3)
{
  int v5; // edi

  *a3 = 0LL;
  v5 = sub_180468724((int)L"foldercommitbutton", (__int64)a2, (int)a2);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::Add(a2, a1);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy(a1, 1);
    }
    else
    {
      sub_18057D4CC(a1, 1LL);
      *a3 = a1;
    }
  }
  return (unsigned int)v5;
}
