/*
 * XREFs of Ipv6pCreateRDNSSEntry @ 0x1C01866B8
 * Callers:
 *     Ipv6pUpdateRDNSS @ 0x1C01886C4 (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

char *__fastcall Ipv6pCreateRDNSSEntry(_OWORD *a1, _OWORD *a2, int a3, int a4)
{
  char *PoolWithTag; // rax
  char *v9; // rbx

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x6F725049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x38uLL);
    *((_DWORD *)v9 + 4) = a3;
    *((_DWORD *)v9 + 5) = a4;
    *(_OWORD *)(v9 + 24) = *a2;
    *(_OWORD *)(v9 + 40) = *a1;
  }
  return v9;
}
