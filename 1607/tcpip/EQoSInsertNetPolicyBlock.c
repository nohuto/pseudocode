/*
 * XREFs of EQoSInsertNetPolicyBlock @ 0x1C00BE0C0
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00BDE3C (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0152E80 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C01F3DF4 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     EQoSCompareNetPolicyPriority @ 0x1C0151CDC (EQoSCompareNetPolicyPriority.c)
 */

_QWORD *__fastcall EQoSInsertNetPolicyBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx
  _QWORD *result; // rax
  __int64 v6; // rcx
  int v7; // edx
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    v6 = *(unsigned int *)(i[2] + 36LL);
    v7 = *(_DWORD *)(a2[2] + 36LL);
    if ( (int)v6 <= v7 )
    {
      if ( (int)v6 < v7 )
        break;
      LOBYTE(v6) = 1;
      if ( !(unsigned int)EQoSCompareNetPolicyPriority(v6, a2 + 5, i + 5, &v8) )
        break;
    }
  }
  result = (_QWORD *)i[1];
  if ( (_QWORD *)*result != i )
    __fastfail(3u);
  *a2 = i;
  a2[1] = result;
  *result = a2;
  i[1] = a2;
  return result;
}
