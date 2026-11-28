/*
 * XREFs of IpSecEspLsoPacketProcessing @ 0x1C020A8CC
 * Callers:
 *     IppIpSecLsoProcessPacket @ 0x1C0171200 (IppIpSecLsoProcessPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C00C63E4 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetEspPadLength @ 0x1C0209E14 (IPSecGetEspPadLength.c)
 */

__int64 __fastcall IpSecEspLsoPacketProcessing(__int64 a1, int a2, int a3, int a4, int a5)
{
  int v8; // edi
  __int64 SecurityContext; // rsi
  __int64 CurrentSecurityInfo; // rax
  int v11; // edi
  unsigned int v12; // ebx
  unsigned int v13; // r10d
  unsigned __int8 EspPadLength; // al
  int v15; // r9d
  __int64 result; // rax

  v8 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                          *(_QWORD *)(SecurityContext + 88),
                          *(_DWORD *)(SecurityContext + 372));
  if ( *(_DWORD *)CurrentSecurityInfo == 2 )
  {
    v11 = *((unsigned __int8 *)&unk_1C01C8BC9 + 192 * *(unsigned __int8 *)(*(_QWORD *)(CurrentSecurityInfo + 8) + 1LL));
    goto LABEL_5;
  }
  if ( *(_DWORD *)CurrentSecurityInfo != 3 )
  {
    v11 = (unsigned __int8)byte_1C01CA3F8[48 * *(unsigned __int8 *)(*(_QWORD *)(CurrentSecurityInfo + 8) + 49LL)];
LABEL_5:
    v8 = v11 + 8;
  }
  v12 = a5 - a3 * (a2 - 1);
  IPSecGetEspPadLength(a3 + a4, *(_DWORD *)(SecurityContext + 360));
  EspPadLength = IPSecGetEspPadLength(v12, v13);
  result = v8 + EspPadLength + v15 + v12 + 2;
  *(_DWORD *)(SecurityContext + 380) += result;
  return result;
}
