/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C01F9B90
 * Callers:
 *     RssStartHashModule @ 0x1C021D2D0 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C021D314 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
