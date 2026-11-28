/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x1C0053D00
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0153C6C (NtfsSetAndGetVolumeTimes.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01E3F6C (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001745C (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qDqqxD @ 0x1C0053F70 (WPP_SF_qDqqxD.c)
 *     WPP_SF_qDxx @ 0x1C0054004 (WPP_SF_qDxx.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C021C2A0 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r15
  __int64 result; // rax
  int v8; // r14d
  int v9; // r13d
  unsigned __int8 v10; // r12
  __int64 v11; // rbx
  int v12; // [rsp+98h] [rbp+10h]

  v12 = a2;
  v6 = *(_QWORD *)(a1 + 64);
  result = *(_QWORD *)(a1 + 104);
  v8 = *(_DWORD *)(result + 16);
  if ( v6
    && !*(_QWORD *)(a1 + 344)
    && !*(_QWORD *)(result + 344)
    && !*(_QWORD *)(a1 + 328)
    && !*(_QWORD *)(result + 328) )
  {
    v9 = *(_DWORD *)(v6 + 4) & 8;
    if ( (*(_DWORD *)(v6 + 5604) & 0x200) == 0 || (v10 = 1, (dword_1C00841F0 & 0x10000) == 0) )
      v10 = 0;
    if ( a3 )
    {
      v11 = *a3;
    }
    else if ( a4 )
    {
      v11 = *(_QWORD *)(a4 + 8);
    }
    else
    {
      v11 = InvalidFileReference;
    }
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qDqqxD(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, a3, a1, a2, a3, a4, a5, v8);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qDxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v9 != 0,
        v11 & 0xFFFFFFFFFFFFLL,
        v6,
        v9 != 0,
        v11 & 0xFFFFFFFFFFFFLL,
        a5);
    }
    NtfsCorruptionBreakPointTest(a1, v12);
    result = NtfsSetVcbDirtyFlag(a1, v6, a5, v12, 1, v10 << 6);
    if ( v8 < 0 )
    {
      result = *(_QWORD *)(a1 + 104);
      *(_DWORD *)(result + 16) = v8;
    }
    if ( v10 )
      KeBugCheckEx(0x24u, 0xBC00231342uLL, v11 & 0xFFFFFFFFFFFFLL, HIWORD(v11), 0LL);
  }
  return result;
}
