/*
 * XREFs of sub_1803DE214 @ 0x1803DE214
 * Callers:
 *     sub_1803DAFF4 @ 0x1803DAFF4 (sub_1803DAFF4.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1803DE214(__int64 a1, __int64 a2, __int64 a3, const RECT *a4, char a5)
{
  HMONITOR v8; // rax
  int v9; // r9d
  LONG v11; // edi
  LONG v12; // esi
  __int64 v13; // rdi
  int v14; // eax
  int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  signed int v19; // eax
  int v20; // [rsp+20h] [rbp-40h] BYREF
  signed int v21; // [rsp+24h] [rbp-3Ch]
  float v22; // [rsp+28h] [rbp-38h] BYREF
  float v23; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  v8 = MonitorFromRect(a4, 2u);
  if ( !GetMonitorInfoW(v8, &mi) )
    return sub_180047FCC(
             (int)retaddr,
             1524,
             (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
             v9);
  v11 = mi.rcWork.right - mi.rcMonitor.left;
  v12 = mi.rcWork.bottom - mi.rcMonitor.top;
  if ( (*(int (__fastcall **)(__int64, float *))(*(_QWORD *)a3 + 168LL))(a3, &v22) < 0 )
  {
    if ( !a5 )
      return 0LL;
    v16 = 100 * v11;
    v17 = *(_QWORD *)(a2 + 8);
    v18 = v16 / *(_DWORD *)(a2 + 92);
    if ( v18 > 648 )
      v18 = 648;
    v20 = v18;
    v19 = (unsigned int)(100 * v12) / *(_DWORD *)(a2 + 92);
    if ( v19 > 650 )
      v19 = 650;
    v21 = v19;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v20);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 1546;
  }
  else
  {
    if ( (int)v22 < v11 )
      v11 = (int)v22;
    v20 = v11;
    v13 = *(_QWORD *)(a2 + 8);
    if ( (int)v23 < v12 )
      v12 = (int)v23;
    v21 = v12;
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 72LL))(v13, &v20);
    if ( v14 >= 0 )
      return 0LL;
    v15 = 1538;
  }
  sub_180145174(
    (int)retaddr,
    v15,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v14);
  return 0LL;
}
