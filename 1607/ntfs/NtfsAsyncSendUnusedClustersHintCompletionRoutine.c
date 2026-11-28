/*
 * XREFs of NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0021E70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 */

__int64 __fastcall NtfsAsyncSendUnusedClustersHintCompletionRoutine(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids, a2);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
