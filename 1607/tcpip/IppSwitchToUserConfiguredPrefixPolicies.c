/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0175328
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01751E8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C01CBF50 = 0;
  Src = 0LL;
  Src = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( Src )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(Src, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C01CBF50 = v2;
  }
  else
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(0LL, &TCPIP_MEMORY_FAILURES, v0, L"policies (IPNG)");
    dword_1C01CBF50 = DefaultPrefixPoliciesCount;
    Src = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
