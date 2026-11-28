/*
 * XREFs of ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800B7090
 * Callers:
 *     GIT_RegisterProgress @ 0x180127E60 (GIT_RegisterProgress.c)
 * Callees:
 *     ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x1800B54F0 (-Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800B5784 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Register(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  int IsCurrentSession; // ebx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v8);
  if ( IsCurrentSession >= 0 && v8 )
    CBrowserProgressAggregator::Register(*((CBrowserProgressAggregator **)this + 10), a2, a3);
  return (unsigned int)IsCurrentSession;
}
