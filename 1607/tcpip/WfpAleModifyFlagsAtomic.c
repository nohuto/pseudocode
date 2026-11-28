/*
 * XREFs of WfpAleModifyFlagsAtomic @ 0x1C006C87C
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1C002EF10 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAleAuthorizeReceive @ 0x1C00337EC (WfpAleAuthorizeReceive.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAleModifyFlagsAtomic(volatile signed __int32 *a1, unsigned int a2, char a3)
{
  if ( a3 )
    _InterlockedOr(a1, a2);
  else
    _InterlockedAnd(a1, ~a2);
}
