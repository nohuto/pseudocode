/*
 * XREFs of IppStartPrefixPolicyModule @ 0x1C00AC370
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x1C00AC44C (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01680F8 (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v8; // [rsp+98h] [rbp+10h] BYREF

  DefaultPrefixPoliciesCount = 9;
  v2 = &DefaultPrefixPoliciesPreferIpv4;
  if ( (byte_1C01B1204 & 0x20) == 0 )
    v2 = &DefaultPrefixPoliciesPreferIpv6;
  DefaultPrefixPolicies = v2;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_1C01BAD08 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL);
  IppResetPrefixPolicy(v4, v3, v5, v6, 20, &v8, 8, 0LL, 0);
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 17500), 0x40u);
  return 0LL;
}
