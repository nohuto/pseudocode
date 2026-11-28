/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C02225B8
 * Callers:
 *     RssStartHashModule @ 0x1C02475B0 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C02475F8 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
