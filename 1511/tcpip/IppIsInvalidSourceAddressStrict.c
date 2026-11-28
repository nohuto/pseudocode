/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x1C016267C
 * Callers:
 *     IppValidateMfeKey @ 0x1C0162DAC (IppValidateMfeKey.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C01722E0 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
