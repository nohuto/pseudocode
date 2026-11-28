/*
 * XREFs of BasepGetLatestName @ 0x1800CACE0
 * Callers:
 *     BaseValidateDns @ 0x1800CA944 (BaseValidateDns.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800CAC40 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x1800CAD24 (BasepGetNameNonVolatile.c)
 */

WCHAR *__fastcall BasepGetLatestName(COMPUTER_NAME_FORMAT NameType)
{
  WCHAR *result; // rax

  result = (WCHAR *)BasepGetNameNonVolatile();
  if ( result )
  {
    if ( *result )
      return result;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, result);
  }
  return BasepGetComputerNameExWRtlAlloc(NameType);
}
