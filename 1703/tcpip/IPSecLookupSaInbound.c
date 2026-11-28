/*
 * XREFs of IPSecLookupSaInbound @ 0x1C02146D0
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C017FE00 (IPSecAuditEvent.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C021FE7C (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 *a4)
{
  int v8; // r12d
  int v9; // r15d
  __int64 v10; // rdi
  __int64 v11; // rdx
  struct _LOCK_STATE_EX v13[13]; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0;
  v9 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v13);
  v10 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v10 )
  {
    v8 = 1;
    goto LABEL_9;
  }
  v11 = *a4;
  if ( (*(_DWORD *)(*a4 + 468) & 0x10) != 0 )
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
  if ( *(_DWORD *)(v11 + 116) == 1 )
    goto LABEL_5;
  IPSecRefOffloadParams(4LL, (volatile signed __int32 *)v11);
LABEL_9:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, v13);
  if ( v10 )
  {
    *a4 = 0LL;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedIncrement(&dword_1C01E0D5C);
      }
      else if ( a2 == 51 )
      {
        _InterlockedIncrement(&dword_1C01E0D70);
      }
      _InterlockedIncrement(&dword_1C01E0D80);
    }
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_6124a16b9692396a483d79d915b78dc8_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedIncrement(&dword_1C01E0D6C);
      }
      else if ( a2 == 51 )
      {
        _InterlockedIncrement(&dword_1C01E0D7C);
      }
      _InterlockedIncrement(&dword_1C01E0D98);
    }
    WfpReportErrorIPSec(v10, "IPSecLookupSaInbound");
  }
  return v10;
}
