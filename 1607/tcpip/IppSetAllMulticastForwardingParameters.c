/*
 * XREFs of IppSetAllMulticastForwardingParameters @ 0x1C016F404
 * Callers:
 *     Ipv4SetAllMulticastForwardingParameters @ 0x1C017E680 (Ipv4SetAllMulticastForwardingParameters.c)
 *     Ipv6SetAllMulticastForwardingParameters @ 0x1C01832F0 (Ipv6SetAllMulticastForwardingParameters.c)
 * Callees:
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     IppValidateMfeKey @ 0x1C016F5A8 (IppValidateMfeKey.c)
 *     IppValidateSetAllMfeParameters @ 0x1C016F620 (IppValidateSetAllMfeParameters.c)
 */

__int64 __fastcall IppSetAllMulticastForwardingParameters(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        const void *a5,
        __int64 a6,
        int a7,
        int *a8)
{
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-28h]
  KIRQL v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+38h] [rbp-10h]

  if ( a2 <= 1 && !(unsigned __int8)IppValidateMfeKey(a3, a4, (_DWORD)a5, a6, a7) || a2 )
    return 3221225485LL;
  result = IppValidateSetAllMfeParameters(a1, a3, a4, a4, v13);
  if ( (int)result >= 0 )
    return IppCommitSetAllMfeParameters(a1, a3, a4, a5, a6, v14, a8, v15);
  return result;
}
