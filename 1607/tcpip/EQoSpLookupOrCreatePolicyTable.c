/*
 * XREFs of EQoSpLookupOrCreatePolicyTable @ 0x1C00BE364
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00BDE3C (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834 (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x1C00BD730 (EQoSLookupPolicyTableEx.c)
 *     EQoSCreatePolicyTable @ 0x1C00BE3D4 (EQoSCreatePolicyTable.c)
 */

__int64 __fastcall EQoSpLookupOrCreatePolicyTable(void *Src, size_t Size, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // ebp
  _QWORD *v8; // rax
  __int64 result; // rax
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = Size;
  *a4 = 0LL;
  v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, Src, &v10);
  if ( !v8 )
  {
    result = EQoSCreatePolicyTable(Src, v4);
    if ( (int)result < 0 )
      return result;
    *a4 = v10;
    v8 = 0LL;
  }
  *a3 = v8;
  return 0LL;
}
