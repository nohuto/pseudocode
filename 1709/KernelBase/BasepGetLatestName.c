/*
 * XREFs of BasepGetLatestName @ 0x1800E9C40
 * Callers:
 *     BaseValidateDns @ 0x1800E9838 (BaseValidateDns.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800E9BA8 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x1800E9C80 (BasepGetNameNonVolatile.c)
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
