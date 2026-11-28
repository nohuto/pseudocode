/*
 * XREFs of WfpAlepConvertAddressAndPortToSockAddr @ 0x1C0150D60
 * Callers:
 *     WfpAleAuditEvent @ 0x1C0150B48 (WfpAleAuditEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAlepConvertAddressAndPortToSockAddr(__int16 a1, unsigned int *a2, __int16 a3, __int64 a4)
{
  __int64 result; // rax

  result = 2LL;
  if ( a1 == 2 )
  {
    *(_WORD *)a4 = 2;
    *(_WORD *)(a4 + 2) = a3;
    if ( a2 )
    {
      result = *a2;
      *(_DWORD *)(a4 + 4) = result;
    }
  }
  else
  {
    result = 23LL;
    *(_WORD *)a4 = 23;
    if ( a2 )
      *(_OWORD *)(a4 + 8) = *(_OWORD *)a2;
    *(_WORD *)(a4 + 2) = a3;
  }
  return result;
}
