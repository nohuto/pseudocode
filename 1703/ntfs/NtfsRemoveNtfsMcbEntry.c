/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C001214C
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     OpenAttributesForRestart @ 0x1C01CFA60 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C0012288 (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     WPP_SF_qqxx @ 0x1C00392B8 (WPP_SF_qqxx.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rdi
  unsigned __int64 i; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_63ede426537f389b855e73624dee5517_Traceguids,
      *a1,
      a1,
      a2,
      a3);
  }
  ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v7 = a2;
  for ( i = a3; v7 < (__int64)(a2 + a3); i -= v12 )
  {
    v10 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v7);
    v11 = a1[3];
    v6 = *(_QWORD *)(v10 + v11 + 16);
    v12 = *(_QWORD *)(v10 + v11 + 8) - v7 + 1;
    if ( !v6 || *(_QWORD *)(v10 + v11 + 8) - v7 == -1 )
      break;
    if ( v12 > i )
      v12 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v6 + 40), v9 - *(_QWORD *)(v10 + v11), v12) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933306LL);
      ExRaiseStatus(-1073741670);
    }
    v7 += v12;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v6);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_63ede426537f389b855e73624dee5517_Traceguids, a1);
  }
  return result;
}
