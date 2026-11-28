/*
 * XREFs of IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C000D4C0
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C000B7D0 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C000BC98 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C000BCEC (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C000EE1C (IPSecSetOffloadInterfaceParams.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     IPSecTraceCapabilitiesV1 @ 0x1C00A220C (IPSecTraceCapabilitiesV1.c)
 *     IPSecTraceCapabilitiesV2 @ 0x1C00A2270 (IPSecTraceCapabilitiesV2.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 */

void __fastcall IPSecTaskOffloadOffloadCurrentConfigChange(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rbx
  int v5; // esi
  __int64 *v6; // rax
  PDEVICE_OBJECT v7; // rcx
  __int64 *v8; // rbx
  __int64 v9; // r8
  _DWORD *v10; // rcx
  int v11; // ecx
  __int64 v12; // rdx
  unsigned int v13; // ebp
  char v14; // al
  __int64 v15; // rbx
  __int64 v16; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v18; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  WfpAcquireFastReadLock(&gItomIfdbLock, &LockState);
  v6 = IPSecSearchItomInterfaceOnLuid((__int64 *)(v2 + 16));
  v18 = v6;
  v8 = v6;
  if ( !v6 )
  {
    v9 = 3221226021LL;
LABEL_7:
    WfpReportSysErrorAsNtStatus(v7, "IPSecTaskOffloadOffloadCurrentConfigChange", v9);
    if ( gWfpPerProContext )
    {
      v10 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v10 == 4 )
        *v10 = 0;
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    return;
  }
  if ( a2[1] >= 2u )
  {
    v5 = (_DWORD)a2 + 112;
    if ( RtlCompareMemory(a2 + 112, v6 + 9, 0x20uLL) == 32 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids);
      }
      v9 = 3221225473LL;
      goto LABEL_7;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v8 + 6);
  ++gIPSecIfdbEpoch;
  WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  v12 = *(_QWORD *)(a1 + 8);
  v13 = *(_DWORD *)(v12 + 8);
  if ( byte_1C01F2FC7 )
  {
    LOBYTE(v11) = 1;
    v14 = 1;
  }
  else
  {
    LOBYTE(v11) = a2[108] & 4;
    v14 = a2[108] & 2;
  }
  v15 = (__int64)v18;
  IPSecSetOffloadInterfaceParams(v11, *((_DWORD *)v18 + 28), (_DWORD)a2 + 52, v5, v11, v14, 1, v12, (__int64)v18);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13LL,
      &WPP_ed9fa321627a38a841234bc3d633032e_Traceguids,
      v13,
      dword_1C01F2D44);
  }
  IPSecTraceCapabilitiesV1(v15);
  IPSecTraceCapabilitiesV2(v15);
  IPSecDeRefItomIf(v16, (__int64)&v18);
}
