/*
 * XREFs of sub_1803DBE88 @ 0x1803DBE88
 * Callers:
 *     sub_1803DC054 @ 0x1803DC054 (sub_1803DC054.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DBE88(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r8d
  LONG v6; // edi
  HMONITOR v7; // rax
  int v8; // r9d
  __int64 v10; // rsi
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  LONG v14; // eax
  int v15; // ecx
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  __int64 v17; // [rsp+30h] [rbp-61h]
  __int64 v18; // [rsp+38h] [rbp-59h]
  _BYTE v19[4]; // [rsp+40h] [rbp-51h] BYREF
  int v20; // [rsp+44h] [rbp-4Dh]
  tagMONITORINFO mi; // [rsp+58h] [rbp-39h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh]

  v18 = -2LL;
  *(_QWORD *)a3 = 0LL;
  if ( (dword_1807629E4 & 1) == 0 )
  {
    dword_1807629E4 |= 1u;
    v5 = *(_DWORD *)(a2 + 92);
    LODWORD(qword_180761F40) = 752 * v5 / 100;
    HIDWORD(qword_180761F40) = 768 * v5 / 100;
  }
  v6 = qword_180761F40;
  v17 = qword_180761F40;
  v7 = MonitorFromWindow(*(HWND *)(a2 + 40), 1u);
  mi.cbSize = 104;
  if ( !GetMonitorInfoW(v7, &mi) )
    return sub_180047FCC(
             (int)retaddr,
             1595,
             (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v8);
  v16 = 0LL;
  v10 = *(_QWORD *)(a2 + 8);
  sub_1800CA7D0(&v16);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, &v16);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v16 + 112LL))(v16, v19);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v14 = mi.rcWork.right - mi.rcWork.left;
      v15 = mi.rcWork.bottom - mi.rcWork.top - v20;
      if ( v6 < mi.rcWork.right - mi.rcWork.left )
        v14 = v6;
      *(_DWORD *)a3 = v14;
      if ( SHIDWORD(v17) < v15 )
        v15 = HIDWORD(v17);
      *(_DWORD *)(a3 + 4) = v15;
      v12 = 0;
      goto LABEL_15;
    }
    v13 = 1602;
  }
  else
  {
    v13 = 1599;
  }
  sub_1800E45D0(
    (int)retaddr,
    v13,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v11);
LABEL_15:
  sub_1800CA7D0(&v16);
  return v12;
}
