/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x1802579F4
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180335800 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180075D7C (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x18011FDDC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  HWND v2; // rcx
  int v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 0x31u, &v4);
  SHLogicalToPhysicalDPIMetric(this[13], 0x32u, &v3);
  v2 = this[13];
  *((_DWORD *)this + 94) = v4;
  *((_DWORD *)this + 95) = v3;
  v4 = 5;
  SHLogicalToPhysicalDPI(v2, &v4, 0LL);
  *((_DWORD *)this + 96) = v4;
}
