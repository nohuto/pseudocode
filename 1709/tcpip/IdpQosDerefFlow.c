/*
 * XREFs of IdpQosDerefFlow @ 0x1C023F22C
 * Callers:
 *     IdpQosDeleteFlow @ 0x1C023F1AC (IdpQosDeleteFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x1C023F560 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0164B3C (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IdpQosDerefFlow(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  __int64 v2; // rcx
  PVOID v3[3]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = (PVOID)a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 52, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( *((_QWORD *)v3[0] + 27) )
      NetioDeleteQoSFlow();
    v3[1] = 0LL;
    v3[2] = 0LL;
    v2 = -*(_QWORD *)((char *)v3[0] + 236);
    if ( !*(_QWORD *)((char *)v3[0] + 236) )
      v2 = -*(_QWORD *)((char *)v3[0] + 244);
    if ( v2 )
      _InterlockedDecrement64(&qword_1C01F2A28);
    return WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, v3);
  }
  return result;
}
