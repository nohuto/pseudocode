/*
 * XREFs of IdpQosDerefFlow @ 0x1C02165D0
 * Callers:
 *     IdpQosDeleteFlow @ 0x1C0216560 (IdpQosDeleteFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C02168F0 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
 *     IdpQosIsPerIPFlow @ 0x1C021668C (IdpQosIsPerIPFlow.c)
 */

unsigned __int64 __fastcall IdpQosDerefFlow(volatile signed __int32 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 52, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v5 = v6;
    if ( *((_QWORD *)v6 + 27) )
      NetioDeleteQoSFlow();
    if ( (unsigned int)IdpQosIsPerIPFlow(v5 + 56, a2, a3, a4) )
      _InterlockedDecrement64(&qword_1C01CB9A8);
    return WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, (PVOID *)&v6);
  }
  return result;
}
