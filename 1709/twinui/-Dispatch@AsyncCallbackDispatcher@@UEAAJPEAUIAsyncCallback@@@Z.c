/*
 * XREFs of ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180055E40
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180055760 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall AsyncCallbackDispatcher::Dispatch(AsyncCallbackDispatcher *this, IAsyncCallback *pCallback)
{
  HRESULT (__fastcall *Invoke)(HRESULT); // rax

  Invoke = (HRESULT (__fastcall *)(HRESULT))pCallback->Invoke;
  if ( Invoke == CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke )
    return CAsyncCallbackWithLambda__lambda_6f8535b6d15ac6960438a3e0de0e527b___::Invoke((HRESULT)pCallback);
  if ( Invoke == CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke )
    return CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke((HRESULT)pCallback);
  if ( (char *)Invoke == (char *)CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke )
    return CAsyncCallbackWithLambda__lambda_9312a3c777e203575098d6389b131226___::Invoke((__int64)pCallback);
  if ( (char *)Invoke == (char *)CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke )
    return CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke((__int64)pCallback);
  return ((__int64 (__fastcall *)(IAsyncCallback *, _QWORD))Invoke)(pCallback, 0LL);
}
