/*
 * XREFs of CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke @ 0x1800AE2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke(__int64 hr)
{
  return BroadcastDVRComponent::RegisterHotkeysCurrentThread(
           *(BroadcastDVRComponent **)(hr + 40),
           *(_BYTE *)(hr + 48),
           *(_BYTE *)(hr + 49));
}
