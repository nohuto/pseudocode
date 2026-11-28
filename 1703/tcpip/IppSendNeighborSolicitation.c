/*
 * XREFs of IppSendNeighborSolicitation @ 0x1C004CFF4
 * Callers:
 *     IppNeighborSetTimeout @ 0x1C004A928 (IppNeighborSetTimeout.c)
 *     IppSendNeighborProbe @ 0x1C009430C (IppSendNeighborProbe.c)
 *     IppNeighborSolicitationWorker @ 0x1C00A7EF0 (IppNeighborSolicitationWorker.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A464C (IppGetNextSubInterfaceOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 */

__int64 __fastcall IppSendNeighborSolicitation(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v8; // r15
  __int64 v9; // rcx
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  const IN6_ADDR *v13; // rdx
  __int64 v14; // [rsp+68h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0LL;
  v14 = 0LL;
  v8 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( (dword_1C01E4FD4 & 0x40000000) != 0 )
  {
    if ( a3 )
      v13 = **(const IN6_ADDR ***)(a3 + 16);
    else
      v13 = &in6addr_any;
    IppTraceNeighborDiscovery(v3, v13, a2 + 208, 11LL);
  }
  if ( *(_DWORD *)(a2 + 64) > 1u
    || (v11 = *(_QWORD *)(a2 + 8), *(_BYTE *)(v11 + 400) >= 0x80u)
    && (*(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) & 0x800) != 0 )
  {
    v9 = a2 + 208;
    LOBYTE(v9) = a1;
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, __int64))(v8 + 312))(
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
      v4 = result;
      if ( !result )
        break;
      v12 = a2 + 208;
      LOBYTE(v12) = a1;
      v14 = *(_QWORD *)(result + 16);
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, _QWORD, __int64))(v8 + 312))(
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
