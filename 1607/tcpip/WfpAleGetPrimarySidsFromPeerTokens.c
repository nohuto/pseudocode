/*
 * XREFs of WfpAleGetPrimarySidsFromPeerTokens @ 0x1C014E160
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C003173C (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C00337EC (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeAccept @ 0x1C0089880 (WfpAleAuthorizeAccept.c)
 * Callees:
 *     WfpAleQueryPeerTokenInformation @ 0x1C014E1D0 (WfpAleQueryPeerTokenInformation.c)
 */

_UNKNOWN **__fastcall WfpAleGetPrimarySidsFromPeerTokens(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4)
{
  _UNKNOWN **result; // rax
  _QWORD *v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  result = &retaddr;
  v9 = 0LL;
  v10 = 0LL;
  if ( *(_QWORD *)(a1 + 216) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v9, &v10, a4);
    if ( v9 )
      *a2 = **(_QWORD **)(*(_QWORD *)(v9 + 104) + 8LL);
    result = (_UNKNOWN **)v10;
    if ( v10 )
    {
      v7 = *(_QWORD **)(*(_QWORD *)(v10 + 104) + 8LL);
      result = (_UNKNOWN **)*v7;
      *a3 = *v7;
    }
  }
  return result;
}
