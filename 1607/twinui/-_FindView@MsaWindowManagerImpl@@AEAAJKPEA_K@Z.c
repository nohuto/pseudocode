/*
 * XREFs of ?_FindView@MsaWindowManagerImpl@@AEAAJKPEA_K@Z @ 0x180421BAC
 * Callers:
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422528 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180422670 (-_OnMonitorRemoved@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18042276C (-_OnMonitorResolutionChanged@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MsaWindowManagerImpl::_FindView(MsaWindowManagerImpl *this, int a2, unsigned __int64 *a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  __int64 v6; // rcx

  v3 = *((_QWORD *)this + 28) - *((_QWORD *)this + 27);
  v4 = 0LL;
  v6 = 0LL;
  while ( v4 < v3 / 24 )
  {
    if ( *(_DWORD *)(v6 + *((_QWORD *)this + 27) + 8) == a2 )
    {
      *a3 = v4;
      return 0LL;
    }
    ++v4;
    v6 += 24LL;
  }
  return 2147943568LL;
}
