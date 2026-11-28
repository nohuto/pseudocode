/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180487050
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180485090 (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180485904 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1804873C4 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x18057E438 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 *     s_OnDrawItem @ 0x18057F1B0 (s_OnDrawItem.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x180484748 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (unsigned __int8)((__int64 (__fastcall *)(HWND))s_pfnIsChildWindowDpiMessageEnabled)(a1) )
  {
    v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDPI)(a1);
    v7 = v6;
  }
  else
  {
    ComputeSystemDPI(&v8, &v9);
    v6 = v8;
    v7 = v9;
  }
  if ( a2 )
    *a2 = v6;
  if ( a3 )
    *a3 = v7;
}
