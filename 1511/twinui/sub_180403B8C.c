/*
 * XREFs of sub_180403B8C @ 0x180403B8C
 * Callers:
 *     sub_1800B1900 @ 0x1800B1900 (sub_1800B1900.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180403B8C(__int64 a1, __int64 a2, _DWORD *a3)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v6; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v10 = a1;
  v11 = 0LL;
  *a3 = 100;
  sub_180008184(&v11);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v11);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 164;
LABEL_7:
    sub_1800E45D0(
      (int)retaddr,
      v7,
      (int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      ScaleFactorForMonitor);
    goto LABEL_11;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 40LL))(v11, &v12);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 167;
    goto LABEL_7;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v12, &v10);
  v6 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v7 = 170;
    goto LABEL_7;
  }
  if ( (int)v10 >= 225 )
    *a3 = (int)(float)((float)((float)(int)v10 / 180.0) * 100.0);
  v6 = 0;
LABEL_11:
  sub_180008184(&v11);
  return v6;
}
