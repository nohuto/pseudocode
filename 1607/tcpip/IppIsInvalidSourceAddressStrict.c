/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x1C016EE84
 * Callers:
 *     IppValidateMfeKey @ 0x1C016F5A8 (IppValidateMfeKey.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C017F410 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, const IN6_ADDR *a2)
{
  int v4; // eax
  char v5; // r8
  int v6; // r9d
  BOOLEAN v7; // al

  v4 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(a1 + 176))(a2);
  v5 = 0;
  v6 = v4;
  if ( *(_WORD *)(a1 + 28) == 23 )
  {
    v7 = IN6_IS_ADDR_LOOPBACK(a2);
  }
  else
  {
    if ( a2->u.Byte[0] == 127 )
      return 1;
    v7 = 0;
  }
  if ( v7 || v6 >= 0 && v6 != 1 )
    return 1;
  return v5;
}
