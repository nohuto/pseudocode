/*
 * XREFs of IppInspectLookupNlClientFlags @ 0x1C016EEC0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0144A70 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0153CA0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     <none>
 */

char __fastcall IppInspectLookupNlClientFlags(int a1, unsigned int a2, char a3)
{
  char result; // al
  unsigned int v4; // r9d
  _QWORD *v6; // rcx
  __int64 v7; // rax

  result = 0;
  v4 = 257;
  if ( !a3 )
    v4 = a2;
  if ( v4 <= 0x104 )
  {
    _mm_lfence();
    v6 = &unk_1C01E4228;
    if ( a1 )
      v6 = &unk_1C01E9468;
    v7 = v6[8 * (__int64)(int)v4];
    if ( v7 )
      return *(_BYTE *)(*(_QWORD *)(v7 + 40) + 8LL);
    else
      return 0;
  }
  return result;
}
