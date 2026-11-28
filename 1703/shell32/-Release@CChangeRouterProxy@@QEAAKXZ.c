/*
 * XREFs of ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x180051BD8
 * Callers:
 *     SHChangeNotifyDeregister @ 0x1800247B0 (SHChangeNotifyDeregister.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x180051948 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180051B08 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     SHChangeNotifyRegisterThread @ 0x180099D00 (SHChangeNotifyRegisterThread.c)
 *     SHChangeNotifyDeregisterWindow @ 0x18023D1B0 (SHChangeNotifyDeregisterWindow.c)
 * Callees:
 *     ??_GCChangeRouterProxy@@AEAAPEAXI@Z @ 0x180051B7C (--_GCChangeRouterProxy@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CChangeRouterProxy::Release(CChangeRouterProxy *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CChangeRouterProxy::`scalar deleting destructor'(this);
  return v1;
}
