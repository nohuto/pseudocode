/*
 * XREFs of IPSecDeepCopyPacket @ 0x1C0224E7C
 * Callers:
 *     IPSecCreateCleartextPendCtxt @ 0x1C0224DB4 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecPendOrCopyPacket @ 0x1C02263B8 (IPSecPendOrCopyPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IpGetPacketFromRequestContext @ 0x1C016D800 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationCopy @ 0x1C016D84C (IpGetSessionInformationCopy.c)
 */

__int64 __fastcall IPSecDeepCopyPacket(__int64 a1, __int64 a2, int a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rbx
  int SessionInformationCopy; // eax
  __int64 v7; // rcx
  __int64 PacketFromRequestContext; // rax

  v3 = (__int64 *)(a2 + 24);
  v5 = 0LL;
  SessionInformationCopy = IpGetSessionInformationCopy((__int64 *)(a2 + 24));
  if ( SessionInformationCopy )
  {
    v5 = WfpReportSysErrorAsNtStatus(v7, (int)"IpGetSessionInformationCopy", SessionInformationCopy);
  }
  else
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*v3);
    if ( !a3 )
      return v5;
    *(_DWORD *)(IpSecGetSecurityContext(PacketFromRequestContext) + 512) = 1;
  }
  if ( v5 )
    WfpReportErrorIPSec(v5, "IPSecDeepCopyPacket");
  return v5;
}
