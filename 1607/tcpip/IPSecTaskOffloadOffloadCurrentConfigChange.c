/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B024C
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A9540 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C009FF04 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00ACFA8 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00AE1F4 (IPSecTraceCapabilitiesV2.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00AE24C (IPSecTraceCapabilitiesV1.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 *v6; // rax
  TraceLoggingHProvider v7; // rcx
  __int64 *v8; // rbx
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebp
  char v13; // al
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct _LOCK_STATE_EX v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v17; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v16);
  v6 = IPSecSearchItomInterfaceOnLuid((__int64 *)(v2 + 16));
  v17 = v6;
  v8 = v6;
  if ( !v6 )
  {
    v9 = -1073741275;
LABEL_7:
    WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v16);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v5 = (__int64)(a2 + 112);
    if ( RtlCompareMemory(a2 + 112, v6 + 9, 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids);
      }
      v9 = -1073741823;
      goto LABEL_7;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 6);
  ++gIPSecIfdbEpoch;
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v16);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_DWORD *)(v11 + 8);
  if ( byte_1C01CBF03 )
  {
    LOBYTE(v10) = 1;
    v13 = 1;
  }
  else
  {
    LOBYTE(v10) = a2[108] & 4;
    v13 = a2[108] & 2;
  }
  v14 = (__int64)v17;
  IPSecSetOffloadInterfaceParams(v10, *((_DWORD *)v17 + 28), (__int64)(a2 + 52), v5, v10, v13, 1, v11, (__int64)v17);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      v12,
      dword_1C01CBCC4);
  }
  IPSecTraceCapabilitiesV1(v14);
  IPSecTraceCapabilitiesV2(v14);
  IPSecDeRefItomIf(v15, (__int64)&v17);
}
