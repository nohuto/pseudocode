/*
 * XREFs of InternalLcidToName @ 0x18006D1D0
 * Callers:
 *     FindNLSString @ 0x1800083A0 (FindNLSString.c)
 * Callees:
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 */

int *__fastcall InternalLcidToName(int a1, unsigned int a2)
{
  int *result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = NlsValidateLocale(&v3, a2);
  if ( result )
    return (int *)*((_QWORD *)result + 3);
  return result;
}
