/*
 * XREFs of EQoSPolicyFindUrlMatch @ 0x1C01638E0
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1C021B0F0 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     EQoSLookupPolicyTableEx @ 0x1C015C3F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C015C8E0 (EQoSPolicyFindUrlMatchInTable.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0162EC8 (EQoSGetQoSProfileFlowHandle.c)
 */

volatile signed __int32 *__fastcall EQoSPolicyFindUrlMatch(__int64 a1, __int64 *a2)
{
  volatile signed __int32 *UrlMatchInTable; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  UrlMatchInTable = 0LL;
  v5 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, *(void **)(a1 + 48), 0LL);
  if ( !v5 || (UrlMatchInTable = (volatile signed __int32 *)EQoSPolicyFindUrlMatchInTable((__int64)v5, a1, v6)) == 0LL )
  {
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, 0LL, 0LL);
    if ( v8 )
      UrlMatchInTable = (volatile signed __int32 *)EQoSPolicyFindUrlMatchInTable((__int64)v8, a1, v7);
  }
  _InterlockedDecrement(&dword_1C01F34A8);
  if ( UrlMatchInTable )
  {
    v9 = EQoSGetQoSProfileFlowHandle((__int64)UrlMatchInTable, 0LL, v7, 0);
    *a2 = v9;
    if ( ((v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      *a2 = 0LL;
      EQoSDereferenceQoSProfile(UrlMatchInTable);
      UrlMatchInTable = 0LL;
    }
  }
  KeLowerIrql(NewIrql);
  return UrlMatchInTable;
}
