/*
 * XREFs of InternalLcidToName @ 0x18006E8E0
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 */

LCID *__fastcall InternalLcidToName(LCID a1, unsigned int a2)
{
  LCID *result; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = NlsValidateLocale(&v3, a2);
  if ( result )
    return (LCID *)*((_QWORD *)result + 3);
  return result;
}
