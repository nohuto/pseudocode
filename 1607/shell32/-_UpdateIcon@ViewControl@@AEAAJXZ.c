/*
 * XREFs of ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180122FBC
 * Callers:
 *     ?SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z @ 0x180122CB0 (-SetSite@ViewControl@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180122EE0 (-Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEA.c)
 *     ?OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D7D10 (-OnEvent@ViewControl@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180086140 (-DUI_SetDescendentElementIcon@@YAJPEAVElement@DirectUI@@PEBGPEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     LoadIconWithScaleDown @ 0x180087B90 (LoadIconWithScaleDown.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18012350C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ViewControl::_UpdateIcon(IUnknown **this)
{
  HRESULT v2; // ebx
  int v3; // ebx
  __int64 v4; // rdx
  int cy; // [rsp+30h] [rbp-30h] BYREF
  HWND v7; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  HICON phico; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-10h] BYREF
  int v11; // [rsp+54h] [rbp-Ch] BYREF

  v2 = IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v10, &v11);
    if ( v2 < 0 )
    {
LABEL_10:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return (unsigned int)v2;
    }
    v3 = 63001;
    if ( v10 )
    {
      if ( v10 <= 2 )
        goto LABEL_5;
      if ( v10 == 4 )
      {
        v3 = 62998;
      }
      else if ( v10 == 3 )
      {
        v3 = 63000;
      }
      else
      {
        if ( v10 == 5 )
        {
LABEL_5:
          if ( v11 != 256 )
          {
            if ( v11 < 96 )
              v3 = (v11 < 48) + 63009;
            else
              v3 = 63008;
          }
          goto LABEL_8;
        }
        if ( v10 != 6 )
        {
          if ( v10 != 7 )
          {
            if ( v10 == 8 )
              v3 = 63011;
            goto LABEL_8;
          }
          goto LABEL_5;
        }
        v3 = 62999;
      }
    }
LABEL_8:
    *((_DWORD *)this + 66) = v3;
    DUI_GetElementRootHWND((struct DirectUI::Element *)this, &v7);
    SHLogicalToPhysicalDPIMetric(v7, 0x31u, &cy);
    v2 = LoadIconWithScaleDown(g_hinst, (PCWSTR)(unsigned __int16)v3, cy, cy, &phico);
    if ( v2 >= 0 )
      DUI_SetDescendentElementIcon((DirectUI::Element *)this, v4, phico);
    goto LABEL_10;
  }
  return (unsigned int)v2;
}
