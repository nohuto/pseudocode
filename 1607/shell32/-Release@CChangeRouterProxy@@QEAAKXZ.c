/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180100F18
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800589C0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegisterThread @ 0x180089F20 (SHChangeNotifyRegisterThread.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180100A5C (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180100E40 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     SHChangeNotifyDeregisterWindow @ 0x1802EC850 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180100EB8 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this);
  return v1;
}
