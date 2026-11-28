/*
 * XREFs of sub_1804DD0B0 @ 0x1804DD0B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DCB4C @ 0x1804DCB4C (sub_1804DCB4C.c)
 */

unsigned int __fastcall sub_1804DD0B0(__int64 *a1)
{
  unsigned int result; // eax
  void *v3; // rcx

  result = (unsigned int)sub_1804DCB4C((DirectUI::Element *)a1, a1[2]);
  v3 = (void *)a1[3];
  if ( v3 )
    return SetEvent(v3);
  return result;
}
