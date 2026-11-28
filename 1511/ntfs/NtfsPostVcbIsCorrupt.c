/*
 * XREFs of NtfsPostVcbIsCorrupt @ 0x1C004CA58
 * Callers:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C0126024 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C01B68A4 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qDqqxD @ 0x1C004CCB0 (WPP_SF_qDqqxD.c)
 *     WPP_SF_qDxx @ 0x1C004CD40 (WPP_SF_qDxx.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C01EBADC (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsPostVcbIsCorrupt(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r13
  __int64 result; // rax
  int v8; // r14d
  bool v9; // r15
  char v10; // r12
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
    v9 = (*(_BYTE *)(v6 + 4) & 8) != 0;
    if ( (*(_DWORD *)(v6 + 5612) & 0x200) == 0 || (v10 = 1, (dword_1C0073F50 & 0x10000) == 0) )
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
      WPP_SF_qDxx(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, v11 & 0xFFFFFFFFFFFFLL, v6, v9, v11 & 0xFFFFFFFFFFFFLL, a5);
    }
    result = NtfsSetVcbDirtyFlag(a1, v6, a5, v12, 1, v10 != 0 ? 0x40 : 0);
    if ( v8 < 0 )
    {
      result = *(_QWORD *)(a1 + 104);
      *(_DWORD *)(result + 16) = v8;
    }
    if ( v10 )
      KeBugCheckEx(0x24u, 0xBC002311F8uLL, v11 & 0xFFFFFFFFFFFFLL, HIWORD(v11), 0LL);
  }
  return result;
}
