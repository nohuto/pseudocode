/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180030F00
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180031100 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180031250 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1802935D0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800317E0 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B46F8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  int v2; // edx
  int v3; // eax
  HWND v4; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 49, &v6);
  SHLogicalToPhysicalDPIMetric(this[13], 50, &v5);
  v2 = *((_DWORD *)this + 101);
  v3 = v2;
  v4 = this[13];
  if ( !v2 )
  {
    v2 = v5;
    v3 = v6;
  }
  *((_DWORD *)this + 97) = v2;
  *((_DWORD *)this + 96) = v3;
  v6 = 2;
  SHLogicalToPhysicalDPI(v4, &v6, 0LL);
  *((_DWORD *)this + 98) = v6;
}
