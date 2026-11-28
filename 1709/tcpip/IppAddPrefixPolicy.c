/*
 * XREFs of IppAddPrefixPolicy @ 0x1C0186510
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C0186734 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 __fastcall IppAddPrefixPolicy(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  PVOID v4; // rsi
  __int64 result; // rax
  int v7; // r14d
  char *PoolWithTag; // rax
  __int64 v9; // r8
  char *v10; // rdi
  __int64 v11; // rcx

  v2 = (unsigned int)dword_1C01F3010;
  v4 = Src;
  if ( (unsigned int)dword_1C01F3010 > 0x9249248 )
    return 3221225621LL;
  v7 = dword_1C01F3010 + 1;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)(dword_1C01F3010 + 1), 0x70707049u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    if ( v4 )
    {
      memmove(PoolWithTag, v4, 28 * v2);
      ExFreePoolWithTag(v4, 0);
    }
    v11 = 28 * v2;
    *(_OWORD *)&v10[v11] = *(_OWORD *)a1;
    *(_DWORD *)&v10[v11 + 16] = *(_DWORD *)(a1 + 16);
    *(_QWORD *)&v10[v11 + 20] = *a2;
    result = 0LL;
    dword_1C01F3010 = v7;
    Src = v10;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v9, L"policies (IPNG)");
    return 3221225626LL;
  }
  return result;
}
