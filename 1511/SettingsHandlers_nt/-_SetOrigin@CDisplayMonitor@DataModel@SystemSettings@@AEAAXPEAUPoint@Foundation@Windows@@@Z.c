/*
 * XREFs of ?_SetOrigin@CDisplayMonitor@DataModel@SystemSettings@@AEAAXPEAUPoint@Foundation@Windows@@@Z @ 0x1800CAA44
 * Callers:
 *     ?SetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C7270 (-SetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@H@Z @ 0x1800C2160 (-GetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@H@Z.c)
 *     ?SetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@@Z @ 0x1800C7E60 (-SetViewRect@CDisplayDataSingleton@@UEAAXHPEAUtagRECT@@@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDisplayMonitor::_SetOrigin(
        SystemSettings::DataModel::CDisplayMonitor *this,
        struct Windows::Foundation::Point *a2)
{
  LONG v4; // r8d
  LONG v5; // r9d
  LONG v6; // eax
  unsigned int v7; // edx
  struct tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  CDisplayDataSingleton::GetViewRect((CDisplayDataSingleton *)&g_DisplayDataSingleton, *((_DWORD *)this + 60), &v8, 0);
  v4 = v8.bottom - v8.top;
  v5 = v8.right - v8.left;
  v6 = (int)*(float *)a2;
  v8.top = (int)*((float *)a2 + 1);
  v8.left = v6;
  v8.right = v5 + v6;
  v7 = *((_DWORD *)this + 60);
  v8.bottom = v8.top + v4;
  CDisplayDataSingleton::SetViewRect((CDisplayDataSingleton *)&g_DisplayDataSingleton, v7, &v8);
}
