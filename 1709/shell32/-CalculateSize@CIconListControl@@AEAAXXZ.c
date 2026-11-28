/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180093FA0
 * Callers:
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18000C170 (-v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180094250 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x18028FBA0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x180094728 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180094D44 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  int v2; // edx
  HWND v3; // rcx
  int v4; // eax
  int nNumerator; // [rsp+20h] [rbp-18h] BYREF
  int v6[5]; // [rsp+24h] [rbp-14h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 49, v6);
  SHLogicalToPhysicalDPIMetric(this[13], 50, &nNumerator);
  v2 = *((_DWORD *)this + 101);
  v3 = this[13];
  v4 = v2;
  if ( !v2 )
  {
    v2 = nNumerator;
    v4 = v6[0];
  }
  *((_DWORD *)this + 96) = v2;
  *((_DWORD *)this + 95) = v4;
  SHComputeDPI(v3, &nNumerator, v6);
  *((_DWORD *)this + 97) = MulDiv(2, nNumerator, 96);
}
