/*
 * XREFs of IppAddPrefixPolicy @ 0x1C0167EF0
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C01680F8 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 __fastcall IppAddPrefixPolicy(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  PVOID v4; // rsi
  __int64 result; // rax
  int v7; // r14d
  char *PoolWithTag; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  char *v11; // rdi
  __int64 v12; // rcx

  v2 = (unsigned int)dword_1C01BAD10;
  v4 = qword_1C01BAD18;
  if ( (unsigned int)dword_1C01BAD10 > 0x9249248 )
    return 3221225621LL;
  v7 = dword_1C01BAD10 + 1;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 28LL * (unsigned int)(dword_1C01BAD10 + 1), 0x70707049u);
  v11 = PoolWithTag;
  if ( PoolWithTag )
  {
    if ( v4 )
    {
      memmove(PoolWithTag, v4, 28 * v2);
      ExFreePoolWithTag(v4, 0);
    }
    v12 = 28 * v2;
    *(_OWORD *)&v11[v12] = *(_OWORD *)a1;
    *(_DWORD *)&v11[v12 + 16] = *(_DWORD *)(a1 + 16);
    *(_QWORD *)&v11[v12 + 20] = *a2;
    result = 0LL;
    dword_1C01BAD10 = v7;
    qword_1C01BAD18 = v11;
  }
  else
  {
    if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v9, &TCPIP_MEMORY_FAILURES, v10, L"policies (IPNG)");
    return 3221225626LL;
  }
  return result;
}
