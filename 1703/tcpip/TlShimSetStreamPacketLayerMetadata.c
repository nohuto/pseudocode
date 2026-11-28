/*
 * XREFs of TlShimSetStreamPacketLayerMetadata @ 0x1C013CA18
 * Callers:
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00A4360 (TlShimGetRemoteScopeIdForSend.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall TlShimSetStreamPacketLayerMetadata(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _DWORD *a6)
{
  _DWORD *v6; // rbx
  void *v11; // rax
  __int64 result; // rax
  __int64 v13; // rcx

  v6 = a6;
  memset(a6, 0, 0x250uLL);
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 688) == 1 )
      v6[1] |= 0x80000u;
    if ( !KfdAleAcquireFlowHandleForFlow(a2, 0LL, &a6) )
    {
      v11 = a6;
      *v6 |= 2u;
      *((_QWORD *)v6 + 4) = v11;
      KfdAleReleaseFlowHandleForFlow(a2);
    }
  }
  if ( a3 )
  {
    *v6 |= 4u;
    v6[10] = *(_DWORD *)(a3 + 48) - a4;
  }
  *v6 |= 0x400u;
  v6[11] = a4;
  if ( a2 )
    result = WfpAleQueryEndpointHandle(a2);
  else
    result = 0LL;
  if ( a2 )
  {
    if ( result )
    {
      *v6 |= 0x8000u;
      *((_QWORD *)v6 + 14) = result;
      v13 = *(_QWORD *)(a2 + 552);
      if ( v13 )
      {
        result = WfpAleQueryEndpointHandle(v13);
        if ( result )
        {
          *v6 |= 0x4000000u;
          *((_QWORD *)v6 + 24) = result;
        }
      }
    }
  }
  if ( a5 )
  {
    result = TlShimGetRemoteScopeIdForSend(a1, a5);
    if ( (_DWORD)result )
    {
      *v6 |= 0x20000u;
      v6[30] = result;
    }
  }
  return result;
}
