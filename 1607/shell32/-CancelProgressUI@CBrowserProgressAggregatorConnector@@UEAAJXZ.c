/*
 * XREFs of ?CancelProgressUI@CBrowserProgressAggregatorConnector@@UEAAJXZ @ 0x18009B560
 * Callers:
 *     ?GIT_CancelProgressUI@@YAJK@Z @ 0x180124550 (-GIT_CancelProgressUI@@YAJK@Z.c)
 * Callees:
 *     ?CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ @ 0x18009BE24 (-CancelProgressUI@CBrowserProgressAggregator@@QEAAJXZ.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x18009C7C0 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelProgressUI(CBrowserProgressAggregatorConnector *this)
{
  int IsCurrentSession; // edi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(
                       *((CBrowserProgressAggregator **)this + 10),
                       *((_DWORD *)this + 19),
                       &v4);
  if ( IsCurrentSession >= 0 && v4 )
    CBrowserProgressAggregator::CancelProgressUI(*((CBrowserProgressAggregator **)this + 10));
  return (unsigned int)IsCurrentSession;
}
