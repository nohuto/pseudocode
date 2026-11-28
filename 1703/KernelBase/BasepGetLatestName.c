/*
 * XREFs of BasepGetLatestName @ 0x1800E026C
 * Callers:
 *     BaseValidateDns @ 0x1800DFE64 (BaseValidateDns.c)
 * Callees:
 *     BasepGetComputerNameExWRtlAlloc @ 0x1800E01D4 (BasepGetComputerNameExWRtlAlloc.c)
 *     BasepGetNameNonVolatile @ 0x1800E02AC (BasepGetNameNonVolatile.c)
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
