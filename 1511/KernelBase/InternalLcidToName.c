/*
 * XREFs of InternalLcidToName @ 0x1800178B0
 * Callers:
 *     LCIDToLocaleName @ 0x18005E2F0 (LCIDToLocaleName.c)
 * Callees:
 *     NlsValidateLocale @ 0x180015ED0 (NlsValidateLocale.c)
 */

LCID *__fastcall InternalLcidToName(LCID a1, __int64 a2)
{
  LCID *result; // rax
  LCID v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  result = NlsValidateLocale(&v3, a2);
  if ( result )
    return (LCID *)*((_QWORD *)result + 3);
  return result;
}
