/*
 * XREFs of IPSecNsProcessInboundSecurePacket @ 0x1C022F778
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0182D6C (IppReceiveEspNbl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C018C168 (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessInboundSecureIcmpPacket @ 0x1C022F6D8 (IPSecNsProcessInboundSecureIcmpPacket.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C022F8CC (IPSecNsProcessInboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessInboundSecurePacket(unsigned int a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 SecurityContext; // rax
  __int64 v6; // rbp
  __int64 v7; // rdi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 *v14; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-38h] BYREF

  v13 = 0LL;
  v3 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a2);
  v6 = SecurityContext;
  if ( SecurityContext )
  {
    v7 = *(_QWORD *)(SecurityContext + 8);
    if ( *(_DWORD *)(v7 + 120) == 4 )
    {
      if ( *(_WORD *)(v7 + 1022) || (v8 = 0, *(_WORD *)(v7 + 1020)) )
        v8 = 1;
      if ( v8 )
      {
        if ( a1 <= 0x11 )
        {
          v9 = 131138;
          if ( _bittest(&v9, a1) )
          {
            IPSecGetHeaderFromNetBuffer(a1, *(_QWORD *)(a2 + 8), (__int64)v15, (__int64 *)&v14);
            if ( v14 )
            {
              if ( a1 == 1 )
                v11 = IPSecNsProcessInboundSecureIcmpPacket(v7, *(_QWORD *)(a2 + 8), v14, &v13);
              else
                v11 = IPSecNsProcessInboundSecurePacketCommon(v7, a1, *(_QWORD *)(a2 + 8), (_DWORD)v14, (__int64)&v13);
              v3 = v11;
              if ( v11 )
                goto LABEL_17;
              *(_QWORD *)(v6 + 16) = v13;
            }
            else
            {
              v3 = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
            }
            if ( v3 )
LABEL_17:
              WfpReportErrorIPSec(v3, "IPSecNsProcessInboundSecurePacket");
          }
        }
      }
    }
  }
  return v3;
}
