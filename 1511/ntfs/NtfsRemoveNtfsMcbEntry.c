/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C000AA54
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     OpenAttributesForRestart @ 0x1C01B4494 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsMcbLookupArrayIndex @ 0x1C000AE54 (NtfsMcbLookupArrayIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_xxxx @ 0x1C0036FFC (WPP_SF_xxxx.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned __int64 i; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_xxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_98cefba7887adcb537fede5b669703fe_Traceguids,
      *a1,
      a1,
      a2,
      a3);
  }
  ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v8 = a2;
  for ( i = a3; v8 < (__int64)(a2 + a3); i -= v13 )
  {
    v11 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v8);
    v12 = a1[3];
    v6 = *(_QWORD *)(v11 + v12 + 16);
    v7 = *(_QWORD *)(v11 + v12);
    v13 = *(_QWORD *)(v11 + v12 + 8) - v8 + 1;
    if ( !v6 || *(_QWORD *)(v11 + v12 + 8) - v8 == -1 )
      break;
    if ( v13 > i )
      v13 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v6 + 40), v10 - v7, v13) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3933306LL);
      ExRaiseStatus(-1073741670);
    }
    v8 += v13;
  }
  result = ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL, v6, v7);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_98cefba7887adcb537fede5b669703fe_Traceguids, a1);
  }
  return result;
}
