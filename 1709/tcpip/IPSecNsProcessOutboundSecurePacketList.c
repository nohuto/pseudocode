/*
 * XREFs of IPSecNsProcessOutboundSecurePacketList @ 0x1C022FF00
 * Callers:
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0226FC4 (IPSecTranslateOutboundSecurePacketList.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecGetHeaderFromNetBuffer @ 0x1C018C168 (IPSecGetHeaderFromNetBuffer.c)
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C022FC4C (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x1C022FD0C (IPSecNsProcessOutboundSecurePacketCommon.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketList(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _WORD *a5,
        __int64 a6,
        int a7)
{
  __int64 v7; // rbx
  int v11; // eax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _WORD *SecurityContext; // rax
  _BYTE *v16; // [rsp+40h] [rbp-68h] BYREF
  __int64 v17; // [rsp+48h] [rbp-60h]
  _BYTE v18[24]; // [rsp+50h] [rbp-58h] BYREF

  v7 = 0LL;
  v17 = a4;
  if ( a1 <= 0x11 )
  {
    v11 = 131138;
    if ( _bittest(&v11, a1) )
    {
      v12 = *(_QWORD **)(a6 + 8);
      if ( v12 )
      {
        while ( 1 )
        {
          IPSecGetHeaderFromNetBuffer(a1, (__int64)v12, (__int64)v18, (__int64 *)&v16);
          if ( !v16 )
            break;
          if ( a1 == 1 )
          {
            v7 = IPSecNsProcessOutboundSecureIcmpPacket(a2, a3, v17, (int)v12, v16, (__int64)a5, a7);
            if ( v7 )
              goto LABEL_15;
          }
          else
          {
            IPSecNsProcessOutboundSecurePacketCommon(a1, (__int64)v12, (__int64)v16, (int)a5, a7);
          }
          v12 = (_QWORD *)*v12;
          if ( !v12 )
            goto LABEL_10;
        }
        v7 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecGetHeaderFromNetBuffer", -1073741823);
      }
      else
      {
LABEL_10:
        if ( !a5 )
          return v7;
        SecurityContext = (_WORD *)IpSecGetSecurityContext(a6);
        SecurityContext[10] = a5[7];
        SecurityContext[11] = a5[6];
        if ( a1 != 6 && a1 != 17 )
          return v7;
        SecurityContext[31] = a5[33];
      }
      if ( v7 )
LABEL_15:
        WfpReportErrorIPSec(v7, "IPSecNsProcessOutboundSecurePacketList");
    }
  }
  return v7;
}
