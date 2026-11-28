/*
 * XREFs of Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C016FFF0
 * Callers:
 *     Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C016FF94 (Icmpv4SendRouterSolicitationOnAllSubInterfaces.c)
 * Callees:
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppNetAllocate @ 0x1C008EB30 (IppNetAllocate.c)
 */

void __fastcall Icmpv4SendRouterSolicitationOnSubInterface(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 Blink; // rbx
  const IN_ADDR *v3; // rdi
  KIRQL v6; // [rsp+38h] [rbp-30h]
  _QWORD *v7; // [rsp+70h] [rbp+8h] BYREF
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  Blink = (__int64)a1->Blink;
  v3 = &in4addr_broadcast;
  if ( (*(_BYTE *)(Blink + 393) & 0x40) == 0 )
    v3 = &in4addr_allroutersonlink;
  if ( (int)IppNetAllocate(&v8, (PVOID *)&v7, (unsigned __int16)(*(_WORD *)(Blink + 122) + 20), 8u) >= 0 )
  {
    *v7 = 10LL;
    IppSendDirect(Blink, a1, 0LL, a2, v3, 1, 0LL, v6, v8);
    ++dword_1C01B0AF0;
    ++dword_1C01B0B20;
  }
}
