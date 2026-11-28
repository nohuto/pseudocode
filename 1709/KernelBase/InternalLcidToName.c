/*
 * XREFs of InternalLcidToName @ 0x180073660
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 */

unsigned int *__fastcall InternalLcidToName(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  result = NlsValidateLocale(&v5, a2, a3, a4);
  if ( result )
    return (unsigned int *)*((_QWORD *)result + 3);
  return result;
}
