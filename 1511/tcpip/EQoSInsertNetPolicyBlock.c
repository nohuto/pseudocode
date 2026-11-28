/*
 * XREFs of EQoSInsertNetPolicyBlock @ 0x1C00B6970
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00B66EC (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0148738 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0148D84 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C01E2D4C (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     EQoSCompareNetPolicyPriority @ 0x1C0147C34 (EQoSCompareNetPolicyPriority.c)
 */

_QWORD *__fastcall EQoSInsertNetPolicyBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbx
  _QWORD *result; // rax
  __int64 v6; // rcx
  int v7; // edx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  v4 = *(_QWORD **)(a1 + 40);
  if ( v4 != (_QWORD *)(a1 + 40) )
  {
    do
    {
      v6 = *(unsigned int *)(v4[2] + 36LL);
      v7 = *(_DWORD *)(a2[2] + 36LL);
      if ( (int)v6 <= v7 )
      {
        if ( (int)v6 < v7 )
          break;
        LOBYTE(v6) = 1;
        if ( !(unsigned int)EQoSCompareNetPolicyPriority(v6, a2 + 5, v4 + 5, &v8) )
          break;
      }
      v4 = (_QWORD *)*v4;
    }
    while ( v4 != v2 );
  }
  result = (_QWORD *)v4[1];
  *a2 = v4;
  a2[1] = result;
  if ( (_QWORD *)*result != v4 )
    __fastfail(3u);
  *result = a2;
  v4[1] = a2;
  return result;
}
