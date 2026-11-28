/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C019CEA8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002850C (NtfsPrivilegeCheck.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C01A075C (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  int v5; // ebx
  unsigned __int32 GlobalCorruptionState; // esi
  int v7; // r8d
  unsigned int v8; // ecx
  _DWORD *v9; // rax
  unsigned int v10; // edx
  bool v11; // sf

  v5 = 0;
  if ( !NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    GlobalCorruptionState = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1215819);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 1215820;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v7);
      return GlobalCorruptionState;
    }
    return GlobalCorruptionState;
  }
  v8 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v8 >= 0x20 )
  {
    v9 = *(_DWORD **)(a2 + 24);
    v10 = v9[1];
    if ( v10 < 0x20 || v10 > v8 )
    {
      GlobalCorruptionState = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1215848);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v7 = 1215849;
        goto LABEL_26;
      }
      return GlobalCorruptionState;
    }
    if ( *v9 == 129 )
    {
      GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
    }
    else
    {
      GlobalCorruptionState = -1073741808;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1215861);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = (GlobalCorruptionState & 0x80000000) != 0;
      if ( !GlobalCorruptionState )
      {
LABEL_21:
        LOBYTE(v5) = !v11;
        LOBYTE(v4) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, GlobalCorruptionState, v4, v5);
        return GlobalCorruptionState;
      }
      NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1215865);
    }
    v11 = (GlobalCorruptionState & 0x80000000) != 0;
    goto LABEL_21;
  }
  GlobalCorruptionState = -1073741789;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1215832);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v4, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v7 = 1215833;
    goto LABEL_26;
  }
  return GlobalCorruptionState;
}
