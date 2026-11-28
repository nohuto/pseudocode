/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C0182F84
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C0182F20 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C00A4878 (IppNetAllocate.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // di
  const IN_ADDR *v6; // rdx
  KIRQL v7; // [rsp+38h] [rbp-30h]
  _QWORD *v8; // [rsp+70h] [rbp+8h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = *(_BYTE *)(v2 + 401) & 0x40;
  if ( (int)IppNetAllocate(&v9, (PVOID *)&v8, (unsigned __int16)(*(_WORD *)(v2 + 122) + 20), 8u) >= 0 )
  {
    v6 = &in4addr_broadcast;
    *v8 = 10LL;
    if ( !v5 )
      v6 = &in4addr_allroutersonlink;
    IppSendDirect((__int64 *)v2, a1, 0LL, a2, (__int64)v6, 1u, 0LL, v7, v9);
    ++dword_1C01D6B30;
    ++dword_1C01D6B60;
  }
}
