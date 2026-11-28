/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x1C015BD40
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C013DBAC (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  char result; // al
  int *v4; // r9
  __int64 v5; // rax

  result = 0;
  v4 = &Ipv4Global;
  if ( a1 )
    v4 = &Ipv6Global;
  if ( a3 )
  {
    a2 = 257;
  }
  else if ( a2 > 0x104 )
  {
    return result;
  }
  _mm_lfence();
  v5 = *(_QWORD *)&v4[16 * (__int64)(int)a2 + 134];
  if ( v5 )
    return *(_BYTE *)(*(_QWORD *)(v5 + 40) + 8LL);
  else
    return 0;
}
