/*
 * XREFs of ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180170C70
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     s_SendEventsToListeners @ 0x1801062E8 (s_SendEventsToListeners.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToExternalListeners(_DWORD *p, RTL_SRWLOCK **pData)
{
  unsigned int v2; // r9d

  v2 = p[9];
  if ( v2 )
  {
    s_SendEventsToListeners(
      (unsigned int)(*pData)[31].Ptr,
      *pData + 32,
      0LL,
      *((int (__fastcall ****)(_QWORD, GUID *, __int64 *))p + 2),
      v2,
      p[10],
      p[2],
      0,
      0LL);
    if ( (p[10] & 0x28) != 0 )
      *((_BYTE *)pData + 12) = 1;
  }
  return 1LL;
}
