/*
 * XREFs of sub_18003B580 @ 0x18003B580
 * Callers:
 *     sub_18003BA38 @ 0x18003BA38 (sub_18003BA38.c)
 * Callees:
 *     sub_18003B6C0 @ 0x18003B6C0 (sub_18003B6C0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

int __fastcall sub_18003B580(__int64 a1)
{
  HMONITOR v2; // rax
  HMONITOR v3; // rbx
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, __int128 *); // rsi
  __int64 v6; // rbx
  void (__fastcall *v7)(__int64, __int128 *); // rsi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int128 *); // rdi
  tagMONITORINFO mi; // [rsp+20h] [rbp-40h] BYREF
  __int128 v12; // [rsp+48h] [rbp-18h] BYREF

  v2 = MonitorFromWindow(*(HWND *)(a1 + 72), 0);
  v3 = v2;
  if ( v2 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24uLL);
    LODWORD(v2) = GetMonitorInfoW(v3, &mi);
    if ( (_DWORD)v2 )
    {
      v4 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)&v12 = *(_QWORD *)&mi.rcMonitor.left;
      DWORD2(v12) = mi.rcMonitor.left + 1;
      HIDWORD(v12) = mi.rcMonitor.bottom;
      v5 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 40LL);
      if ( (char *)v5 == (char *)sub_18003B6C0 )
        sub_18003B6C0(v4, &v12);
      else
        v5(v4, &v12);
      v6 = *(_QWORD *)(a1 + 32);
      LODWORD(v12) = mi.rcMonitor.left;
      HIDWORD(v12) = mi.rcMonitor.top + 1;
      *(_QWORD *)((char *)&v12 + 4) = *(_QWORD *)&mi.rcMonitor.top;
      v7 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 40LL);
      if ( (char *)v7 == (char *)sub_18003B6C0 )
        sub_18003B6C0(v6, &v12);
      else
        v7(v6, &v12);
      v8 = *(_QWORD *)(a1 + 40);
      *((_QWORD *)&v12 + 1) = *(_QWORD *)&mi.rcMonitor.right;
      LODWORD(v12) = mi.rcMonitor.right - 1;
      DWORD1(v12) = mi.rcMonitor.top;
      v9 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v8 + 40LL);
      if ( (char *)v9 == (char *)sub_18003B6C0 )
        LODWORD(v2) = sub_18003B6C0(v8, &v12);
      else
        LODWORD(v2) = v9(v8, &v12);
    }
  }
  return (int)v2;
}
