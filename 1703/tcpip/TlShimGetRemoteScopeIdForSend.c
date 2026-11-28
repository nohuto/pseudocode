/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x1C00A4360
 * Callers:
 *     TlShimSetDirectClassifyMetadata @ 0x1C0079CE8 (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0079F38 (TlShimSetOutTransportMetadata.c)
 *     AleInspectTcpDatagram @ 0x1C00A3F2C (AleInspectTcpDatagram.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C013CA18 (TlShimSetStreamPacketLayerMetadata.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00021D8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int16 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  IN6_ADDR *v5; // rcx
  SCOPE_ID ScopeId; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
    return *(unsigned int *)(a2 + 64);
  result = *(unsigned int *)(v2 + 8);
  ScopeId.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)result;
  if ( (_DWORD)result )
  {
    v5 = *(IN6_ADDR **)(a2 + 8);
    if ( a1 == 23 )
      IN6_UNCANONICALIZE_SCOPE_ID(v5, &ScopeId);
    else
      IN4_UNCANONICALIZE_SCOPE_ID((const IN_ADDR *)v5, &ScopeId);
    return ScopeId.Value;
  }
  return result;
}
