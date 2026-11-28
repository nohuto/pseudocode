/*
 * XREFs of EQoSpLookupOrCreatePolicyTable @ 0x1C015D9C4
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C015BA40 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C015D11C (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSCreatePolicyTable @ 0x1C015BE1C (EQoSCreatePolicyTable.c)
 *     EQoSLookupPolicyTableEx @ 0x1C015C3F0 (EQoSLookupPolicyTableEx.c)
 */

__int64 __fastcall EQoSpLookupOrCreatePolicyTable(void *Src, size_t Size, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // ebp
  _QWORD *v8; // rax
  __int64 result; // rax
  _QWORD *v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = Size;
  *a4 = 0LL;
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Src, &v11);
  v10 = v8;
  if ( !v8 )
  {
    result = EQoSCreatePolicyTable(Src, v4, &v10);
    if ( (int)result < 0 )
      return result;
    *a4 = v11;
    v8 = v10;
  }
  *a3 = v8;
  return 0LL;
}
