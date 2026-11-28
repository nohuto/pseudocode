/*
 * XREFs of Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008EA2C
 * Callers:
 *     Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C008E768 (Ipv6pSendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158538 (IppTraceNeighborDiscovery.c)
 */

void __fastcall Ipv6pSendRouterSolicitationOnSubInterface(_LIST_ENTRY *a1, const void *a2, __int64 a3)
{
  __int64 Blink; // rsi
  __int64 v7; // rbp
  size_t v8; // r14
  unsigned __int16 v9; // bx
  _BYTE *v10; // rcx
  const IN6_ADDR *v11; // rdx
  KIRQL v12; // [rsp+38h] [rbp-50h]
  _QWORD *v13; // [rsp+90h] [rbp+8h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+20h] BYREF

  Blink = (__int64)a1->Blink;
  v7 = *(_QWORD *)(Blink + 40);
  v8 = *(unsigned __int8 *)(v7 + 10);
  if ( (*(_DWORD *)(v7 + 40) & 0x210) == 0x10 && a3 && (*(_DWORD *)(a3 + 104) != 4 || !*(_WORD *)(a3 + 136)) )
    v9 = v8 + 2;
  else
    v9 = 0;
  if ( (int)IppNetAllocate(&v14, &v13, (unsigned int)*(unsigned __int16 *)(Blink + 122) + 40, (unsigned int)v9 + 8) >= 0 )
  {
    v10 = v13;
    *v13 = 133LL;
    if ( v9 )
    {
      v10[9] = v9 >> 3;
      v10[8] = 1;
      memmove(v10 + 10, (const void *)(v7 + 288), v8);
    }
    if ( (dword_1C01BECB4 & 0x40000000) != 0 )
    {
      if ( a3 )
        v11 = **(const IN6_ADDR ***)(a3 + 16);
      else
        v11 = &in6addr_any;
      IppTraceNeighborDiscovery(Blink, v11, a2, 15LL);
    }
    IppSendDirect(Blink, a1, 0LL, a3, a2, 58, 0LL, v12, v14);
    ++dword_1C01B5CF0;
    ++dword_1C01B5F0C;
  }
}
