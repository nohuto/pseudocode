/*
 * XREFs of sub_18046D544 @ 0x18046D544
 * Callers:
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 * Callees:
 *     sub_180468D98 @ 0x180468D98 (sub_180468D98.c)
 *     sub_1804763F8 @ 0x1804763F8 (sub_1804763F8.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_18046D544(DirectUI::Element *a1, DirectUI::Element **a2)
{
  int v3; // edi
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = sub_180548304((unsigned int)&stru_18075D910, (unsigned int)L"autocomplete", 0, 0, 0LL, (__int64)&v6);
  if ( v3 >= 0 )
  {
    v4 = (DirectUI::Element *)sub_180468D98((__int64)v6);
    if ( v4 )
    {
      v3 = sub_1804763F8(v4);
      if ( v3 < 0 )
        DirectUI::Element::Destroy(v4, 0);
      else
        *a2 = v4;
    }
    else
    {
      v3 = -2147467259;
      DirectUI::Element::Destroy(v6, 1);
    }
  }
  return (unsigned int)v3;
}
