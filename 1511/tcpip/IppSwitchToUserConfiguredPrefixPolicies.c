/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0168238
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01680F8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C01BAD10 = 0;
  qword_1C01BAD18 = 0LL;
  qword_1C01BAD18 = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( qword_1C01BAD18 )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(qword_1C01BAD18, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C01BAD10 = v2;
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(0LL, &TCPIP_MEMORY_FAILURES, v0, L"policies (IPNG)");
    dword_1C01BAD10 = DefaultPrefixPoliciesCount;
    qword_1C01BAD18 = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
