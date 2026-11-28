/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18002F750
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18002D280 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x18002ED40 (SHChangeNotifyDeregister.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x18002F2A8 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002F680 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     SHChangeNotifyDeregisterWindow @ 0x18023E2E0 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18002F6F4 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this);
  return v1;
}
