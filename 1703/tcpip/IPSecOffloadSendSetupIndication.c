/*
 * XREFs of IPSecOffloadSendSetupIndication @ 0x1C021DDD4
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C017BCF4 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecSendOffload @ 0x1C0225D70 (IPSecSendOffload.c)
 */

__int64 __fastcall IPSecOffloadSendSetupIndication(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9)
{
  unsigned int v9; // ebx
  char v11; // bp
  _DWORD *SecurityContext; // rax

  v9 = 0;
  v11 = 0;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( *(_QWORD *)(a1 + 160) )
  {
    *SecurityContext |= 0x1000u;
    v11 = 1;
  }
  if ( dword_1C01E0E24 )
  {
    if ( a3 )
    {
      if ( !dword_1C01E0E2C )
        goto LABEL_12;
    }
    else if ( !dword_1C01E0E28 )
    {
      goto LABEL_12;
    }
    if ( !(_BYTE)word_1C01E1065 && a4 && (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      IPSecSendOffload(a1, a2, a4, a3);
  }
LABEL_12:
  if ( v11 && (!a9 || (*(_DWORD *)(a9 + 168) & 0x800) == 0) )
    return (unsigned int)-1073741823;
  return v9;
}
