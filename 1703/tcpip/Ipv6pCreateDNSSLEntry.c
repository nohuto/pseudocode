/*
 * XREFs of Ipv6pCreateDNSSLEntry @ 0x1C0186604
 * Callers:
 *     Ipv6pUpdateDNSSL @ 0x1C01881F4 (Ipv6pUpdateDNSSL.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

char *__fastcall Ipv6pCreateDNSSLEntry(char *Src, _OWORD *a2, int a3, int a4)
{
  char *PoolWithTag; // rax
  char *v9; // rbx

  if ( !Src || (strnlen(Src, 0x100uLL) & 0xFFFFFFFFFFFFFEFFuLL) == 0 )
    return 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x128uLL, 0x6F725049u);
  v9 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x128uLL);
    *((_DWORD *)v9 + 4) = a3;
    *((_DWORD *)v9 + 5) = a4;
    *(_OWORD *)(v9 + 24) = *a2;
    strcpy_s(v9 + 40, 0x100uLL, Src);
  }
  return v9;
}
