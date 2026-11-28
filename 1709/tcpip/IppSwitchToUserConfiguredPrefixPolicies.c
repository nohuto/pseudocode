/*
 * XREFs of IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0186884
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0186734 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 IppSwitchToUserConfiguredPrefixPolicies()
{
  __int64 v0; // r8
  __int64 result; // rax
  int v2; // ebx

  dword_1C01F3010 = 0;
  Src = 0LL;
  Src = ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)DefaultPrefixPoliciesCount, 0x70707049u);
  if ( Src )
  {
    v2 = DefaultPrefixPoliciesCount;
    memmove(Src, DefaultPrefixPolicies, 28LL * (unsigned int)DefaultPrefixPoliciesCount);
    result = 0LL;
    dword_1C01F3010 = v2;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"policies (IPNG)");
    dword_1C01F3010 = DefaultPrefixPoliciesCount;
    Src = DefaultPrefixPolicies;
    return 3221225626LL;
  }
  return result;
}
