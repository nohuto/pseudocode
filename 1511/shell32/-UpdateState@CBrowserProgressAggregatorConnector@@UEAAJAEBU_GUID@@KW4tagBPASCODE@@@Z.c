/*
 * XREFs of ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800B6E80
 * Callers:
 *     GIT_RegisterProgress @ 0x180127E60 (GIT_RegisterProgress.c)
 *     GIT_UnregisterProgress @ 0x180127F4C (GIT_UnregisterProgress.c)
 * Callees:
 *     ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x1800B52EC (-UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800B5784 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::UpdateState(
        __int64 a1,
        const struct _GUID *a2,
        unsigned int a3,
        int a4)
{
  int IsCurrentSession; // ebx
  int v10; // [rsp+40h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *(CBrowserProgressAggregator **)(a1 + 80),
                       *(_DWORD *)(a1 + 76),
                       &v10);
  if ( IsCurrentSession >= 0 && v10 )
    CBrowserProgressAggregator::UpdateState(*(_QWORD *)(a1 + 80), a2, a3, a4);
  return (unsigned int)IsCurrentSession;
}
