/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18003DFB4
 * Callers:
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x18003E2A0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x1803297C0 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C8074 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800C812C (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  HWND v2; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 49, &v3);
  SHLogicalToPhysicalDPIMetric(this[13], 50, &v4);
  v2 = this[13];
  *((_DWORD *)this + 94) = v3;
  *((_DWORD *)this + 95) = v4;
  v3 = 5;
  SHLogicalToPhysicalDPI(v2, &v3, 0LL);
  *((_DWORD *)this + 96) = v3;
}
