/*
 * XREFs of IPSecLookupSaInbound @ 0x1C0225EB4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C018E544 (IPSecAuditEvent.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02331C4 (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 a4)
{
  int v8; // r12d
  int v9; // r15d
  __int64 v10; // rdi
  struct _LOCK_STATE_EX v12[13]; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
  v9 = 0;
  WfpAcquireFastReadLock(gIPsecHashtableLock, v12);
  v10 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v10 )
  {
    v8 = 1;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a4 + 508LL) & 0x10) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
LABEL_5:
      v9 = 1;
      v10 = WfpReportSysErrorAsNtStatus((__int64)"IPSecLookupSaInbound", (int)"IPSecLookupSaInbound", -1070202879);
      goto LABEL_9;
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( *(_DWORD *)(*(_QWORD *)a4 + 116LL) == 1 )
    goto LABEL_5;
  IPSecRefOffloadParams(4LL);
LABEL_9:
  WfpReleaseFastWriteLock(gIPsecHashtableLock, v12);
  if ( v10 )
  {
    *(_QWORD *)a4 = 0LL;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x17u,
          (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedIncrement(&dword_1C01F2C7C);
      }
      else if ( a2 == 51 )
      {
        _InterlockedIncrement(&dword_1C01F2C90);
      }
      _InterlockedIncrement(&dword_1C01F2CA0);
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedIncrement(&dword_1C01F2C8C);
      }
      else if ( a2 == 51 )
      {
        _InterlockedIncrement(&dword_1C01F2C9C);
      }
      _InterlockedIncrement(&dword_1C01F2CB8);
    }
    WfpReportErrorIPSec(v10, "IPSecLookupSaInbound");
  }
  return v10;
}
