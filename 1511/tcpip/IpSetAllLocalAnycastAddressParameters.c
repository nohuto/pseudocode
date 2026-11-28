/*
 * XREFs of IpSetAllLocalAnycastAddressParameters @ 0x1C0158EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpSetAllLocalAnycastAddressParameters(__int64 a1)
{
  if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL) + 4LL) == 2 )
    return 3221225659LL;
  else
    return IppSetAllLocalAddressParameters(a1, 2LL);
}
