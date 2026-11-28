/*
 * XREFs of IppSendNeighborSolicitation @ 0x1C001B390
 * Callers:
 *     IppNeighborSolicitationWorker @ 0x1C0010B00 (IppNeighborSolicitationWorker.c)
 *     IppNeighborSetTimeout @ 0x1C001D934 (IppNeighborSetTimeout.c)
 *     IppSendNeighborProbe @ 0x1C00A1F28 (IppSendNeighborProbe.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C001AAE0 (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 */

volatile signed __int32 *__fastcall IppSendNeighborSolicitation(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v8; // r15
  __int64 v9; // rcx
  volatile signed __int32 *result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  const IN6_ADDR *v13; // rdx
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0LL;
  v14 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( (dword_1C01F6F34 & 0x40000000) != 0 )
  {
    if ( a3 )
      v13 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v13 = &in6addr_any;
    IppTraceNeighborDiscovery(v3, v13, a2 + 208, 11LL);
  }
  if ( *(_DWORD *)(a2 + 64) > 1u
    || (v11 = *(_QWORD *)(a2 + 8), *(char *)(v11 + 400) < 0) && (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 36LL) & 0x800) != 0 )
  {
    v9 = a2 + 208;
    LOBYTE(v9) = a1;
    return (volatile signed __int32 *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v8 + 312))(
                                        v9,
                                        v3,
                                        *(_QWORD *)(a2 + 16),
                                        a2,
                                        a3,
                                        a2 + 208,
                                        a2 + 208);
  }
  else
  {
    while ( 1 )
    {
      result = IppGetNextSubInterfaceOnInterface(v3, &v14, v4);
      v4 = (__int64)result;
      if ( !result )
        break;
      v12 = a2 + 208;
      LOBYTE(v12) = a1;
      v14 = *((_QWORD *)result + 2);
      (*(void (__fastcall **)(__int64, __int64, volatile signed __int32 *, _QWORD, __int64, _QWORD, __int64))(v8 + 312))(
        v12,
        v3,
        result,
        0LL,
        a3,
        0LL,
        a2 + 208);
    }
  }
  return result;
}
