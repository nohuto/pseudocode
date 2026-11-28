/*
 * XREFs of EQoSPolicyFindUrlMatch @ 0x1C014C928
 * Callers:
 *     EQoSHkeAcquireQoS @ 0x1C01E1710 (EQoSHkeAcquireQoS.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00B2E94 (EQoSDereferenceQoSProfile.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00B5D34 (EQoSLookupPolicyTableEx.c)
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C0147FF8 (EQoSPolicyFindUrlMatchInTable.c)
 */

__int64 __fastcall EQoSPolicyFindUrlMatch(__int64 a1, __int64 *a2)
{
  __int64 UrlMatchInTable; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rax
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  UrlMatchInTable = 0LL;
  v5 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, *(void **)(a1 + 48), 0LL);
  if ( !v5 || (UrlMatchInTable = EQoSPolicyFindUrlMatchInTable((__int64)v5, a1)) == 0 )
  {
    v7 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, 0LL, 0LL);
    if ( v7 )
      UrlMatchInTable = EQoSPolicyFindUrlMatchInTable((__int64)v7, a1);
  }
  _InterlockedDecrement(&dword_1C01BB248);
  if ( UrlMatchInTable )
  {
    v8 = EQoSGetQoSProfileFlowHandle(UrlMatchInTable, 0LL, v6, 0);
    *a2 = v8;
    if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      *a2 = 0LL;
      EQoSDereferenceQoSProfile(UrlMatchInTable);
      UrlMatchInTable = 0LL;
    }
  }
  KeLowerIrql(NewIrql);
  return UrlMatchInTable;
}
