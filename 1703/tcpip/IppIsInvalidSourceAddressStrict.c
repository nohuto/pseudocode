/*
 * XREFs of IppIsInvalidSourceAddressStrict @ 0x1C017485C
 * Callers:
 *     IppValidateMfeKey @ 0x1C0174FB8 (IppValidateMfeKey.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pValidateRoutingHeaderForSend @ 0x1C0184E00 (Ipv4pValidateRoutingHeaderForSend.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppIsInvalidSourceAddressStrict(__int64 a1, const IN6_ADDR *a2)
{
  int v4; // r8d
  char v5; // cl
  __int64 result; // rax

  v4 = (*(__int64 (__fastcall **)(const IN6_ADDR *))(a1 + 176))(a2);
  if ( *(_WORD *)(a1 + 28) == 23 )
    v5 = IN6_IS_ADDR_LOOPBACK(a2);
  else
    v5 = a2->u.Byte[0] == 127;
  result = 0LL;
  if ( v5 || v4 >= 0 && v4 != 1 )
    return 1LL;
  return result;
}
