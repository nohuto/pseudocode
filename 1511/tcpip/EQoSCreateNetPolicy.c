/*
 * XREFs of EQoSCreateNetPolicy @ 0x1C00B69CC
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00B66EC (EQoSCreateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSSetNetPolicy @ 0x1C00B6A88 (EQoSSetNetPolicy.c)
 *     EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C00B6B54 (EQoSCreateNetBlockWithUninitializedNetPolicies.c)
 */

__int64 __fastcall EQoSCreateNetPolicy(
        unsigned __int16 *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v9; // r9d
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // [rsp+40h] [rbp-18h] BYREF
  __int64 v14; // [rsp+48h] [rbp-10h] BYREF
  char v15; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
    v9 = *a1;
  else
    v9 = 0;
  result = EQoSCreateNetBlockWithUninitializedNetPolicies(a2, a3, 1, v9, (__int64)&v13, (__int64)&v14, (__int64)&v15);
  if ( (int)result >= 0 )
  {
    v12 = v13;
    EQoSSetNetPolicy(v13 + 40, v14, v11, &v15, a1, a4, a5, a6);
    *a7 = v12;
    return 0LL;
  }
  return result;
}
