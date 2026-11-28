/*
 * XREFs of ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x1802981A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z @ 0x18006DAE4 (-_SetActiveProcessForRotation@CRotationManagerSync@@AEAAXK@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_,1>::Invoke(
        __int64 a1)
{
  CRotationManagerSync *v2; // rcx
  unsigned int v3; // edx

  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 112LL) = 0;
  v2 = *(CRotationManagerSync **)(a1 + 16);
  v3 = *((_DWORD *)v2 + 29);
  if ( v3 != -1 )
  {
    CRotationManagerSync::_SetActiveProcessForRotation(v2, v3);
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 116LL) = -1;
  }
  return 0LL;
}
