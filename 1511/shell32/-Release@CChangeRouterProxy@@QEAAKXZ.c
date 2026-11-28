/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x18006C2D8
 * Callers:
 *     SHChangeNotifyRegisterThread @ 0x18006B180 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregister @ 0x18006B9D0 (SHChangeNotifyDeregister.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x18006BF28 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18006C200 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     SHChangeNotifyDeregisterWindow @ 0x180287C40 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x18006C278 (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this);
  return v1;
}
