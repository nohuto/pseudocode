/*
 * XREFs of ?DisplaySettingsChange@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802961C0
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800B74B4 (-_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ @ 0x18019539C (-MonitorRectChanged@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z @ 0x180296534 (-_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CImmersiveMode::DisplaySettingsChange(__int64 a1, IUnknown *a2, char a3)
{
  CImmersiveMode *v5; // rcx
  __int64 v6; // rdi
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 0x20) != 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, int *))a2->__vftable[2].QueryInterface)(a2, &v8) >= 0 )
    {
      v5 = (CImmersiveMode *)(a1 - 104);
      if ( v8 )
        CImmersiveMode::_RegisterDesktopVisibilitySource(v5, a2);
      else
        CImmersiveMode::_UnregisterDesktopVisibilitySource(v5, (struct IImmersiveMonitor *)a2);
    }
  }
  else if ( (a3 & 1) != 0 )
  {
    v6 = 0LL;
    if ( *(_QWORD *)(a1 + 288) )
    {
      while ( !(unsigned int)SHIsSameObject(**(struct IUnknown ***)(*(_QWORD *)(a1 + 280) + 8 * v6), a2) )
      {
        if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 288) )
          return 0LL;
      }
      CImmersiveMode::CDesktopVisibilityChangeSource::MonitorRectChanged(*(HWND **)(*(_QWORD *)(a1 + 280) + 8 * v6));
    }
  }
  return 0LL;
}
