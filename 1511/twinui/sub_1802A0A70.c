/*
 * XREFs of sub_1802A0A70 @ 0x1802A0A70
 * Callers:
 *     sub_18029E160 @ 0x18029E160 (sub_18029E160.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010AA5C @ 0x18010AA5C (sub_18010AA5C.c)
 *     sub_18010AAA4 @ 0x18010AAA4 (sub_18010AAA4.c)
 *     sub_180136D84 @ 0x180136D84 (sub_180136D84.c)
 *     sub_18014397C @ 0x18014397C (sub_18014397C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18029B5C4 @ 0x18029B5C4 (sub_18029B5C4.c)
 *     sub_18029B660 @ 0x18029B660 (sub_18029B660.c)
 *     sub_18029BAA8 @ 0x18029BAA8 (sub_18029BAA8.c)
 *     sub_18029C2EC @ 0x18029C2EC (sub_18029C2EC.c)
 *     sub_18029D594 @ 0x18029D594 (sub_18029D594.c)
 *     sub_18029D750 @ 0x18029D750 (sub_18029D750.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802A0A70(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // eax
  int v9; // edx
  float v10; // xmm0_4
  float v11; // xmm1_4
  HMONITOR v12; // rbx
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rdi
  int v17; // [rsp+38h] [rbp-D0h]
  int v18; // [rsp+3Ch] [rbp-CCh]
  RECT rcWork; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h]
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-90h]
  RECT rc; // [rsp+80h] [rbp-88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-78h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-60h]
  tagMONITORINFO mi; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v30[40]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+240h] [rbp+138h]

  v25 = -2LL;
  sub_18029BAA8(v30, a2);
  v17 = (int)*(float *)(a2 + 52);
  v18 = (int)*(float *)(a2 + 56);
  sub_18029B5C4((__int64)v30);
  v20 = 0LL;
  v4 = sub_180136D84((_QWORD *)(a2 + 40), &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0LL;
    LODWORD(v22) = 0;
    v6 = v20;
    *(_QWORD *)&rcWork.left = &v21;
    *(_QWORD *)&rcWork.right = 0LL;
    v28 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"MaxHeight", 0xAu, 9u);
    (*(void (__fastcall **)(__int64, __int64, LONG *))(*(_QWORD *)v6 + 48LL))(v6, v28, &rcWork.right);
    v28 = 0LL;
    sub_18010AAA4(&v23, *(__int64 *)&rcWork.right);
    v7 = v21;
    v21 = v23;
    v23 = v7;
    LODWORD(v7) = v22;
    LODWORD(v22) = v24;
    LODWORD(v24) = v7;
    sub_18010AA5C(&v23);
    if ( v21 )
    {
      *(_QWORD *)&rcWork.left = v21;
      rcWork.right = v22;
      v8 = sub_18014397C(&rcWork, (_DWORD *)(a1 + 376));
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 746;
        goto LABEL_18;
      }
    }
    v10 = *(float *)(a1 + 336);
    rc.left = (int)v10;
    v11 = *(float *)(a1 + 340);
    rc.top = (int)v11;
    rc.right = (int)(float)(v10 + *(float *)(a1 + 344));
    rc.bottom = (int)(float)(v11 + *(float *)(a1 + 348));
    v12 = MonitorFromRect(&rc, 0);
    if ( v12 == (HMONITOR)-1LL )
    {
      v14 = 758;
    }
    else
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 0x24uLL);
      if ( GetMonitorInfoW(v12, &mi) )
      {
        rcWork = mi.rcWork;
        v8 = sub_18029D594(a1, v17, v18, (__int64)&rcWork);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v8 = sub_18029D750(a1, v17, v18, (__int64)&rcWork);
          v5 = v8;
          if ( v8 >= 0 )
          {
            v15 = *(_QWORD *)(a2 + 24);
            if ( v15 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 32LL))(v15, a1 + 384);
              v5 = v8;
              if ( v8 < 0 )
              {
                v9 = 775;
                goto LABEL_18;
              }
              sub_18029B660((__int64)v30, a1 + 384, a1 + 388, a1 + 392, a1 + 396);
            }
            sub_1800A3830((__int64)v30, 0);
            v5 = 0;
            goto LABEL_21;
          }
          v9 = 770;
        }
        else
        {
          v9 = 767;
        }
LABEL_18:
        sub_1800E45D0(
          (int)retaddr,
          v9,
          (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
          v8);
        goto LABEL_21;
      }
      v14 = 760;
    }
    v5 = sub_180047FCC(
           (int)retaddr,
           v14,
           (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
           v13);
LABEL_21:
    sub_18010AA5C(&v21);
    goto LABEL_22;
  }
  sub_1800E45D0((int)retaddr, 739, (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp", v4);
LABEL_22:
  sub_180008184(&v20);
  sub_18029C2EC(v30);
  return v5;
}
