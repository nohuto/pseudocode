/*
 * XREFs of NtfsGlobalCorruptionHandling @ 0x1C0197980
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C00409BC (NtfsPrivilegeCheck.c)
 *     NtfsQueryGlobalCorruptionState @ 0x1C019AFA4 (NtfsQueryGlobalCorruptionState.c)
 */

__int64 __fastcall NtfsGlobalCorruptionHandling(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int GlobalCorruptionState; // esi
  __int64 v6; // r8
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int v9; // edx
  bool v10; // sf

  v4 = 0;
  if ( !NtfsPrivilegeCheck(28, 0LL, *(_BYTE *)(a2 + 64)) )
  {
    GlobalCorruptionState = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1216636LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 1216637LL;
LABEL_26:
      NtfsStatusTraceAndDebugInternal(0LL, GlobalCorruptionState, v6);
      return GlobalCorruptionState;
    }
    return GlobalCorruptionState;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v7 >= 0x20 )
  {
    v8 = *(_DWORD **)(a2 + 24);
    v9 = v8[1];
    if ( v9 < 0x20 || v9 > v7 )
    {
      GlobalCorruptionState = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1216665LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 1216666LL;
        goto LABEL_26;
      }
      return GlobalCorruptionState;
    }
    if ( *v8 == 129 )
    {
      GlobalCorruptionState = NtfsQueryGlobalCorruptionState(a1, a2);
    }
    else
    {
      GlobalCorruptionState = -1073741808;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1216678LL);
    }
    if ( NtfsStatusDebugFlags )
    {
      v10 = (GlobalCorruptionState & 0x80000000) != 0;
      if ( !GlobalCorruptionState )
      {
LABEL_21:
        LOBYTE(v4) = !v10;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, GlobalCorruptionState, 1u, v4);
        return GlobalCorruptionState;
      }
      NtfsStatusTraceAndDebugInternal(a1, GlobalCorruptionState, 1216682LL);
    }
    v10 = (GlobalCorruptionState & 0x80000000) != 0;
    goto LABEL_21;
  }
  GlobalCorruptionState = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1216649LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v6 = 1216650LL;
    goto LABEL_26;
  }
  return GlobalCorruptionState;
}
