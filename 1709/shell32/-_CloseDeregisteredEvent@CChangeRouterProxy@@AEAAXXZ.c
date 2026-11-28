/*
 * XREFs of ?_CloseDeregisteredEvent@CChangeRouterProxy@@AEAAXXZ @ 0x18002F398
 * Callers:
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x18002F2A8 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18002F6F4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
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
