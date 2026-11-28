/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C020F31C
 * Callers:
 *     RssStartHashModule @ 0x1C0233430 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C0233480 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
