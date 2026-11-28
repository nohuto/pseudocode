/*
 * XREFs of ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180170828
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800741F8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProxyMonitorInfo::SetHost(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v5; // r14
  int v9; // ebx

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 )
  {
    v9 = 64;
    if ( v5 )
    {
      if ( *(_QWORD *)a2 != *(_QWORD *)v5 )
        v9 = 72;
      if ( !EqualRect((const RECT *)(a2 + 48), (const RECT *)(v5 + 48)) )
        v9 |= 1u;
      if ( !EqualRect((const RECT *)(a2 + 64), (const RECT *)(v5 + 64)) )
        v9 |= 0x10u;
      if ( *(_DWORD *)(a2 + 80) != *(_DWORD *)(v5 + 80) )
        v9 |= 4u;
      if ( *(_BYTE *)(a2 + 44) != *(_BYTE *)(v5 + 44) )
        v9 |= 2u;
    }
    else
    {
      v9 = 95;
    }
    *(_DWORD *)(a1 + 16) = v9;
    if ( (unsigned int)(a3 - 4) <= 1 )
      *(_DWORD *)(a1 + 16) |= 0x80u;
    *a4 = *(_DWORD *)(a1 + 16);
  }
  return 0LL;
}
