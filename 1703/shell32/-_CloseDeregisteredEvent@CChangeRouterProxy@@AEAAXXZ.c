/*
 * XREFs of ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x180051924
 * Callers:
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180051948 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180051B7C (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CChangeRouterProxy::_CloseDeregisteredEvent(CChangeRouterProxy *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
}
