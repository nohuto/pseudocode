/*
 * XREFs of IpSetAllInterfaceUnprivilegedParameters @ 0x1C0166080
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C01667D4 (IppCommitSetAllInterfaceUnprivilegedParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0168048 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 */

__int64 __fastcall IpSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  result = IppValidateSetAllInterfaceUnprivilegedParameters();
  if ( (int)result >= 0 )
    return IppCommitSetAllInterfaceUnprivilegedParameters(a1);
  return result;
}
