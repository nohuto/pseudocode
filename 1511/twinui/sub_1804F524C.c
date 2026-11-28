/*
 * XREFs of sub_1804F524C @ 0x1804F524C
 * Callers:
 *     sub_1804F534C @ 0x1804F534C (sub_1804F534C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

bool __fastcall sub_1804F524C(HWND a1, __int64 a2)
{
  char v3; // si
  HMONITOR v4; // rbp
  RECT rcSrc2; // [rsp+20h] [rbp-68h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-30h] BYREF

  v3 = 0;
  v4 = MonitorFromWindow(a1, 2u);
  *(_QWORD *)&rcSrc2.left = 0LL;
  *(_QWORD *)&rcSrc2.right = 0LL;
  if ( (*(int (__fastcall **)(__int64, RECT *))(*(_QWORD *)a2 + 344LL))(a2, &rcSrc2) >= 0 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v4, &mi) )
      return IntersectRect(&rcDst, &mi.rcMonitor, &rcSrc2);
  }
  return v3;
}
