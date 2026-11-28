/*
 * XREFs of sub_1800D0ADC @ 0x1800D0ADC
 * Callers:
 *     sub_1800D0AD0 @ 0x1800D0AD0 (sub_1800D0AD0.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054F610 @ 0x18054F610 (sub_18054F610.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800D0ADC()
{
  HMONITOR v0; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v2; // ebx
  int v3; // ebx
  HRESULT v4; // eax
  __int64 v6; // rdx
  void *retaddr; // [rsp+58h] [rbp+18h]
  POINT pt; // [rsp+60h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+28h] BYREF
  LONG x; // [rsp+70h] [rbp+30h] BYREF
  int v11; // [rsp+74h] [rbp+34h]

  pt = 0LL;
  v0 = MonitorFromPoint(0LL, 1u);
  pt.x = 0;
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v0, &pt);
  v2 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    sub_1800E45D0(
      retaddr,
      657LL,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)ScaleFactorForMonitor);
    return v2;
  }
  v3 = 0;
  if ( (unsigned int)sub_18005E6E0() )
    v3 = ((unsigned int)sub_18054F610() != 0) + 1;
  x = pt.x;
  v11 = v3;
  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_1805F3C28, 0LL, 0x404u, &stru_1805F3C38, &ppv);
  v2 = v4;
  if ( v4 < 0 )
  {
    v6 = 676LL;
LABEL_11:
    sub_1800E45D0(
      retaddr,
      v6,
      "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (unsigned int)v4);
    goto LABEL_6;
  }
  v4 = (*(__int64 (__fastcall **)(LPVOID, LONG *))(*(_QWORD *)ppv + 120LL))(ppv, &x);
  v2 = v4;
  if ( v4 < 0 )
  {
    v6 = 678LL;
    goto LABEL_11;
  }
LABEL_6:
  sub_1800CA7D0((__int64 *)&ppv);
  return v2;
}
