/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00861B0 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0077F2C (WfpAcquireFastReadLock.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C00831D0 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00834AC (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C0083510 (IPSecTraceCapabilitiesV2.c)
 *     IPSecDeRefItomIf @ 0x1C0086C0C (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0086C60 (IPSecSearchItomInterfaceOnLuid.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  PDEVICE_OBJECT v7; // rcx
  __int64 v8; // rbx
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ebp
  char v13; // al
  __int64 v14; // rbx
  __int64 v15; // rcx
  struct _LOCK_STATE_EX v16; // [rsp+70h] [rbp+8h] BYREF
  __int64 v17; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v16);
  v6 = IPSecSearchItomInterfaceOnLuid(v2 + 16);
  v17 = v6;
  v8 = v6;
  if ( !v6 )
  {
    v9 = -1073741275;
LABEL_7:
    WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v16);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v5 = (__int64)(a2 + 112);
    if ( RtlCompareMemory(a2 + 112, (const void *)(v6 + 72), 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids);
      }
      v9 = -1073741823;
      goto LABEL_7;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 24));
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v16);
  v11 = *(_QWORD *)(a1 + 8);
  v12 = *(_DWORD *)(v11 + 8);
  if ( byte_1C01E1067 )
  {
    LOBYTE(v10) = 1;
    v13 = 1;
  }
  else
  {
    LOBYTE(v10) = a2[108] & 4;
    v13 = a2[108] & 2;
  }
  v14 = v17;
  IPSecSetOffloadInterfaceParams(v10, *(_DWORD *)(v17 + 112), (__int64)(a2 + 52), v5, v10, v13, 1, v11, v17);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      v12,
      dword_1C01E0E24);
  }
  IPSecTraceCapabilitiesV1(v14);
  IPSecTraceCapabilitiesV2(v14);
  IPSecDeRefItomIf(v15, &v17);
}
