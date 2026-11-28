/*
 * XREFs of sub_1802A6B50 @ 0x1802A6B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1802A7018 @ 0x1802A7018 (sub_1802A7018.c)
 */

__int64 __fastcall sub_1802A6B50(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  HMONITOR v9; // rbx
  int v10; // r9d
  int v11; // edx
  __int64 v12; // rdi
  tagMONITORINFO mi; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-50h] BYREF
  __int128 v15; // [rsp+60h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v2 = a1 - 40;
  *(_DWORD *)(a1 + 352) = (int)*(float *)(a2 + 52);
  *(_DWORD *)(a1 + 356) = (int)*(float *)(a2 + 56);
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 - 40) + 80LL))(a1 - 40, v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 220;
LABEL_3:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
    return v6;
  }
  *(_OWORD *)(a1 + 320) = v15;
  v9 = MonitorFromRect((LPCRECT)(a1 + 320), 1u);
  if ( !v9 )
  {
    v11 = 225;
    return sub_180047FCC(
             (int)retaddr,
             v11,
             (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v10);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v9, &mi) )
  {
    v11 = 227;
    return sub_180047FCC(
             (int)retaddr,
             v11,
             (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v10);
  }
  *(RECT *)(a1 + 336) = mi.rcWork;
  v5 = sub_1802A7018(v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 230;
    goto LABEL_3;
  }
  v12 = *(_QWORD *)(a1 + 312);
  if ( v12 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 16LL))(v12, a2);
  return 0LL;
}
