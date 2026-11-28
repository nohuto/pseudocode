/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C01C9244
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002D054 (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01CCD78 (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned int GlobalCorruptionState; // ebx
  __int64 v6; // r8
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx

  if ( NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
    if ( v7 >= 0x20 )
    {
      v8 = *(_DWORD **)(a2 + 24);
      v9 = v8[1];
      if ( v9 < 0x20 || v9 > v7 )
      {
        GlobalCorruptionState = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1217875LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v6 = 1217876LL;
          goto LABEL_25;
        }
      }
      else
      {
        if ( *v8 == 129 )
        {
          GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
        }
        else
        {
          GlobalCorruptionState = -1073741808;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1217888LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags && GlobalCorruptionState )
          NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1217892LL);
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(
          a1,
          (_IRP *)a2,
          GlobalCorruptionState,
          v4,
          (GlobalCorruptionState & 0x80000000) == 0);
      }
    }
    else
    {
      GlobalCorruptionState = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1217859LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v6 = 1217860LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    GlobalCorruptionState = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1217846LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v6 = 1217847LL;
LABEL_25:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
    }
  }
  return GlobalCorruptionState;
}
