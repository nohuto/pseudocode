/*
 * XREFs of EQoSpPolicyLookupTranslationTable @ 0x1C01F4B2C
 * Callers:
 *     EQoSpPolicyParseAppName @ 0x1C01F4BB0 (EQoSpPolicyParseAppName.c)
 * Callees:
 *     <none>
 */

char *__fastcall EQoSpPolicyLookupTranslationTable(unsigned int *a1, unsigned int a2, const WCHAR *a3)
{
  unsigned int *v5; // rbx
  int v6; // esi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  v5 = a1;
  if ( !a1 )
    return 0LL;
  RtlInitUnicodeString(&String1, a3);
  v6 = 0;
  if ( !a2 )
    return 0LL;
  while ( 1 )
  {
    RtlInitUnicodeString(&DestinationString, (PCWSTR)((char *)a1 + *v5));
    if ( !RtlCompareUnicodeString(&String1, &DestinationString, 0) )
      break;
    v5 += 2;
    if ( ++v6 >= a2 )
      return 0LL;
  }
  return (char *)a1 + v5[1];
}
