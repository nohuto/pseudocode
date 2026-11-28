/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x1C014533C
 * Callers:
 *     TlShimSetDirectClassifyMetadata @ 0x1C014594C (TlShimSetDirectClassifyMetadata.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0145C60 (TlShimSetOutTransportMetadata.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x1C0145D94 (TlShimSetStreamPacketLayerMetadata.c)
 * Callees:
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C012F1A8 (INET_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int16 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  SCOPE_ID v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 56);
  if ( !v2 )
    return *(unsigned int *)(a2 + 64);
  result = *(unsigned int *)(v2 + 8);
  v4.0 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)result;
  if ( (_DWORD)result )
  {
    INET_UNCANONICALIZE_SCOPE_ID(a1, *(const IN_ADDR **)(a2 + 8), &v4);
    return v4.Value;
  }
  return result;
}
