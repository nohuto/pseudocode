/*
 * XREFs of BasepGetLatestName @ 0x180052298
 * Callers:
 *     BaseValidateDns @ 0x180051BF4 (BaseValidateDns.c)
 * Callees:
 *     BasepGetNameNonVolatile @ 0x1800522D0 (BasepGetNameNonVolatile.c)
 */

_WORD *__fastcall BasepGetLatestName(COMPUTER_NAME_FORMAT NameType)
{
  _WORD *result; // rax

  result = (_WORD *)BasepGetNameNonVolatile();
  if ( !result )
    return (_WORD *)BasepGetComputerNameExWRtlAlloc(NameType);
  if ( !*result )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, result);
    return (_WORD *)BasepGetComputerNameExWRtlAlloc(NameType);
  }
  return result;
}
