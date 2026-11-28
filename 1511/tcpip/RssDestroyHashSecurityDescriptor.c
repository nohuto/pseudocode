/*
 * XREFs of RssDestroyHashSecurityDescriptor @ 0x1C01E8AE4
 * Callers:
 *     RssStartHashModule @ 0x1C020CAE0 (RssStartHashModule.c)
 *     RssCreateHashSecurityDescriptor @ 0x1C020CB28 (RssCreateHashSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

void RssDestroyHashSecurityDescriptor()
{
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
}
