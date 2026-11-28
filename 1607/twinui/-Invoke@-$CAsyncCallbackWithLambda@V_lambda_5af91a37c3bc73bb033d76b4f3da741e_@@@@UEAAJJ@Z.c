/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAJJ@Z @ 0x18017B590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_5af91a37c3bc73bb033d76b4f3da741e_>::Invoke(__int64 a1)
{
  return BroadcastDVRComponent::RegisterHotkeysCurrentThread(
           *(BroadcastDVRComponent **)(a1 + 40),
           *(_BYTE *)(a1 + 48),
           *(_BYTE *)(a1 + 49));
}
