/*
 * XREFs of sub_180010A30 @ 0x180010A30
 * Callers:
 *     sub_1800DDA20 @ 0x1800DDA20 (sub_1800DDA20.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_1801DD814 @ 0x1801DD814 (sub_1801DD814.c)
 *     sub_1804E3B3C @ 0x1804E3B3C (sub_1804E3B3C.c)
 * Callees:
 *     sub_180010D28 @ 0x180010D28 (sub_180010D28.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180010A30(__int64 a1, __int128 *a2, int *a3, __int64 a4, _OWORD *a5)
{
  unsigned int v6; // esi
  int v7; // edi
  unsigned __int32 v9; // r14d
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // ebx
  int v14; // eax
  int v15; // r15d
  int SystemMetrics; // r15d
  int v17; // r15d
  RECT *p_rc; // rcx
  HMONITOR v19; // rax
  int v20; // r9d
  unsigned __int64 v21; // r8
  int v22; // r11d
  unsigned int v23; // ecx
  int v24; // ecx
  __int64 v26; // [rsp+20h] [rbp-71h] BYREF
  __int128 v27; // [rsp+28h] [rbp-69h]
  __int64 v28; // [rsp+38h] [rbp-59h]
  _OWORD *v29; // [rsp+40h] [rbp-51h]
  __int128 v30; // [rsp+50h] [rbp-41h]
  __int128 v31; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-21h] BYREF
  int v33; // [rsp+78h] [rbp-19h]
  int v34; // [rsp+7Ch] [rbp-15h]
  RECT rc; // [rsp+80h] [rbp-11h] BYREF
  __int128 v36; // [rsp+90h] [rbp-1h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+57h]

  v28 = a4;
  v27 = 0uLL;
  v6 = 0;
  v7 = a4;
  v29 = a5;
  v9 = 1;
  *a5 = 0uLL;
  if ( !a3 )
    v9 = _InterlockedIncrement(&dword_18075F2A4);
  v11 = sub_180010D28(a1, a2, &v32);
  v12 = v11;
  if ( v11 < 0 )
  {
    sub_1800E45D0(retaddr, 766LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v11);
    return v12;
  }
  else
  {
    v13 = 0;
    *(_QWORD *)&v27 = 0LL;
    v31 = 0LL;
    v14 = sub_180010D28(a1, a2, &v31);
    v15 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0(retaddr, 657LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v14);
    }
    else
    {
      v15 = 0;
      LODWORD(v26) = DWORD2(v31) - v31;
      HIDWORD(v26) = HIDWORD(v31) - DWORD1(v31);
      v13 = DWORD2(v31) - v31;
      *(_QWORD *)&v27 = v26;
    }
    if ( v15 < 0 )
    {
      sub_1800E45D0(retaddr, 769LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v15);
      return (unsigned int)v15;
    }
    else
    {
      SystemMetrics = GetSystemMetrics(32);
      v17 = GetSystemMetrics(30) + SystemMetrics;
      if ( a2 )
      {
        p_rc = (RECT *)&v36;
        v36 = *a2;
      }
      else
      {
        p_rc = &rc;
        v30 = 0uLL;
        rc = (RECT)0LL;
      }
      LODWORD(v26) = 100;
      v19 = MonitorFromRect(p_rc, 0);
      if ( v19 )
        GetScaleFactorForMonitor(v19, &v26);
      v20 = v32;
      v21 = HIDWORD(v32);
      v22 = 32 * (int)v26 / 100;
      if ( a3 )
      {
        if ( v17 + *a3 + v7 <= v33 )
          v20 = *a3;
        if ( v22 + a3[1] + HIDWORD(v28) <= v34 )
          LODWORD(v21) = a3[1];
      }
      if ( (v13 - v7) / v17 == -1 )
        v23 = 0;
      else
        v23 = v9 % ((v13 - v7) / v17 + 1);
      v24 = v20 + v17 * v23;
      LODWORD(v31) = v24;
      if ( (DWORD1(v27) - HIDWORD(v28)) / v22 != -1 )
        v6 = v9 % ((DWORD1(v27) - HIDWORD(v28)) / v22 + 1);
      DWORD2(v31) = v7 + v24;
      DWORD1(v31) = v21 + v22 * v6;
      HIDWORD(v31) = HIDWORD(v28) + DWORD1(v31);
      *v29 = v31;
      return 0LL;
    }
  }
}
