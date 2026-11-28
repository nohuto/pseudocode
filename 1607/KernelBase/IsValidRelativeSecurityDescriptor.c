/*
 * XREFs of IsValidRelativeSecurityDescriptor @ 0x1800C0570
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

__int64 __fastcall IsValidRelativeSecurityDescriptor(void *a1, ULONG a2, SECURITY_INFORMATION a3)
{
  if ( RtlValidRelativeSecurityDescriptor(a1, a2, a3) )
    return 1LL;
  BaseSetLastNTError(-1073741703);
  return 0LL;
}
