/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C0191928
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01918C4 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00685B0 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00A0644 (IppNetAllocate.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  const IN_ADDR *v4; // rdi
  __int64 v6; // [rsp+38h] [rbp-30h]
  _QWORD *v7; // [rsp+70h] [rbp+8h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = &in4addr_broadcast;
  if ( (*(_BYTE *)(v2 + 401) & 0x40) == 0 )
    v4 = &in4addr_allroutersonlink;
  if ( (int)IppNetAllocate(&v8, (PVOID *)&v7, (unsigned __int16)(*(_WORD *)(v2 + 122) + 20), 8u) >= 0 )
  {
    *v7 = 10LL;
    IppSendDirect((KSPIN_LOCK *)v2, a1, 0LL, a2, (__int64)v4, 1u, 0LL, v6, v8);
    ++dword_1C01E8B20;
    ++dword_1C01E8B50;
  }
}
