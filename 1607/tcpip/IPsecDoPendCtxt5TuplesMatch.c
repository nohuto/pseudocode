/*
 * XREFs of IPsecDoPendCtxt5TuplesMatch @ 0x1C0175970
 * Callers:
 *     IPsecQueuePendCtxt @ 0x1C0202094 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

__int64 __fastcall IPsecDoPendCtxt5TuplesMatch(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  const void *v5; // rsi
  __int64 v6; // rcx
  __int64 SecurityContext; // rax

  v2 = 0;
  if ( *(_DWORD *)(a1 + 16) )
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  else
    v4 = *(_QWORD *)(a1 + 24);
  v5 = (const void *)(IpSecGetSecurityContext(v4) + 8);
  if ( *(_DWORD *)(a2 + 16) )
    v6 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL);
  else
    v6 = *(_QWORD *)(a2 + 24);
  SecurityContext = IpSecGetSecurityContext(v6);
  LOBYTE(v2) = memcmp(v5, (const void *)(SecurityContext + 8), 0x40uLL) == 0;
  return v2;
}
