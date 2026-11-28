/*
 * XREFs of sub_180353C2C @ 0x180353C2C
 * Callers:
 *     sub_180353CF0 @ 0x180353CF0 (sub_180353CF0.c)
 *     sub_180353F60 @ 0x180353F60 (sub_180353F60.c)
 *     sub_18035D760 @ 0x18035D760 (sub_18035D760.c)
 *     sub_1804DC930 @ 0x1804DC930 (sub_1804DC930.c)
 *     sub_18056AD30 @ 0x18056AD30 (sub_18056AD30.c)
 *     sub_18056BAC0 @ 0x18056BAC0 (sub_18056BAC0.c)
 *     sub_18057DF38 @ 0x18057DF38 (sub_18057DF38.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

void __fastcall sub_180353C2C(__int64 *a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (__int64)&off_180677D20;
  v2 = (CSafeElementProxy *)a1[25];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    sub_1802D5CA4(a1[25]);
  }
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
