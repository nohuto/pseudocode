/*
 * XREFs of ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x1804B5250
 * Callers:
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z @ 0x1804B52BC (-_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagME.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1803A13E8 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall ImmersiveContextMenuHelper::_GetDpiForMonitorFromPoint(tagPOINT *pptOrigin)
{
  HMONITOR v1; // rax
  POINT iPrimaryDpiX; // [rsp+30h] [rbp+8h] BYREF
  unsigned int xDpi; // [rsp+38h] [rbp+10h] BYREF
  unsigned int yDpi; // [rsp+40h] [rbp+18h] BYREF
  int iPrimaryDpiY; // [rsp+48h] [rbp+20h] BYREF

  if ( pptOrigin )
    iPrimaryDpiX = *pptOrigin;
  else
    iPrimaryDpiX = 0LL;
  v1 = MonitorFromPoint(iPrimaryDpiX, 2u);
  if ( (int)GetDpiForMonitor(v1, 0LL, &xDpi, &yDpi) >= 0 )
    return xDpi;
  SHComputeDPI(0LL, (int *)&iPrimaryDpiX, &iPrimaryDpiY);
  return (unsigned int)iPrimaryDpiX.x;
}
