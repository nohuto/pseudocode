/*
 * XREFs of IPSecOffloadSendSetupIndication @ 0x1C0209B80
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecSendOffload @ 0x1C0211338 (IPSecSendOffload.c)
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
  if ( dword_1C01CBCC4 )
  {
    if ( a3 )
    {
      if ( !dword_1C01CBCCC )
        goto LABEL_12;
    }
    else if ( !dword_1C01CBCC8 )
    {
      goto LABEL_12;
    }
    if ( !(_BYTE)word_1C01CBF01 && a4 && (*(_BYTE *)SecurityContext & 0xC) != 0xC )
      IPSecSendOffload(a1, a2, a4, a3);
  }
LABEL_12:
  if ( v11 && (!a9 || (*(_DWORD *)(a9 + 168) & 0x800) == 0) )
    return (unsigned int)-1073741823;
  return v9;
}
