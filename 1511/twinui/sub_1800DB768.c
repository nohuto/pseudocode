/*
 * XREFs of sub_1800DB768 @ 0x1800DB768
 * Callers:
 *     sub_180011580 @ 0x180011580 (sub_180011580.c)
 *     sub_180011640 @ 0x180011640 (sub_180011640.c)
 *     sub_1800DBBF0 @ 0x1800DBBF0 (sub_1800DBBF0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800DBE68 @ 0x1800DBE68 (sub_1800DBE68.c)
 *     sub_1800DBF54 @ 0x1800DBF54 (sub_1800DBF54.c)
 *     sub_1800DC9B0 @ 0x1800DC9B0 (sub_1800DC9B0.c)
 *     sub_1800DCAE0 @ 0x1800DCAE0 (sub_1800DCAE0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800DB768(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v7; // r15
  int v8; // eax
  int v9; // esi
  int v10; // eax
  int v11; // eax
  __int64 *v12; // r14
  __int64 (__fastcall *v13)(__int64 *, unsigned int *, unsigned int *); // rbx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  HWND v19; // rbx
  int v20; // esi
  _DWORD *v21; // r12
  int v22; // r9d
  LONG v23; // r10d
  __int64 v24; // rdi
  void (__fastcall *v25)(__int64 *); // rbx
  __int64 v26; // rdi
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rdx
  int v32; // edx
  __int64 v33; // [rsp+28h] [rbp-79h] BYREF
  __int64 v34; // [rsp+30h] [rbp-71h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v36; // [rsp+3Ch] [rbp-65h] BYREF
  __int64 *v37; // [rsp+40h] [rbp-61h] BYREF
  __int128 v38; // [rsp+48h] [rbp-59h] BYREF
  __int64 **v39; // [rsp+58h] [rbp-49h]
  HWND hWnd; // [rsp+68h] [rbp-39h] BYREF
  __int64 v41; // [rsp+70h] [rbp-31h]
  __int64 v42; // [rsp+78h] [rbp-29h]
  __int64 v43; // [rsp+80h] [rbp-21h]
  tagRECT Rect; // [rsp+88h] [rbp-19h] BYREF
  tagRECT v45; // [rsp+98h] [rbp-9h] BYREF
  __int128 v46; // [rsp+A8h] [rbp+7h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]

  v43 = -2LL;
  *(_QWORD *)&v45.left = a4;
  v5 = a2;
  v42 = a2;
  v7 = *(_QWORD *)(a3 + 16);
  v41 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *(_QWORD *)&Rect.left = v7;
  *(_QWORD *)&v38 = &Rect;
  *((_QWORD *)&v38 + 1) = a1;
  v8 = sub_1800DBF54(&v38);
  v9 = v8;
  if ( v8 < 0 )
    sub_1800E45D0(retaddr, 421LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v8);
  else
    v9 = 0;
  if ( v9 < 0 )
  {
    sub_1800E45D0(retaddr, 502LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v9);
    goto LABEL_31;
  }
  v33 = 0LL;
  v37 = &v33;
  *(_QWORD *)&Rect.left = v7;
  *(_QWORD *)&v38 = a1;
  *((_QWORD *)&v38 + 1) = &Rect;
  v39 = &v37;
  v10 = sub_1800DBE68(&v38);
  v9 = v10;
  if ( v10 < 0 )
    sub_1800E45D0(retaddr, 495LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v10);
  else
    v9 = 0;
  if ( v9 < 0 )
  {
    v28 = (unsigned int)v9;
    v29 = 505LL;
LABEL_39:
    sub_1800E45D0(retaddr, v29, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v28);
    goto LABEL_29;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 104LL))(
          v33,
          7LL,
          *(_BYTE *)(a3 + 24) & 1);
  v9 = v11;
  if ( v11 < 0 )
  {
    v28 = (unsigned int)v11;
    v29 = 506LL;
    goto LABEL_39;
  }
  v12 = *(__int64 **)(a3 + 32);
  v37 = v12;
  if ( v12 )
    (*(void (__fastcall **)(__int64 *))(*v12 + 8))(v12);
  v13 = *(__int64 (__fastcall **)(__int64 *, unsigned int *, unsigned int *))(*v12 + 48);
  if ( (char *)v13 == (char *)sub_1800DCAE0 )
    v14 = sub_1800DCAE0(v12, &v35, &v36);
  else
    v14 = v13(v12, &v35, &v36);
  v9 = v14;
  if ( v14 >= 0 )
  {
    v34 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 136LL))(v33, &v34);
    v9 = v15;
    if ( v15 < 0 )
    {
      v30 = (unsigned int)v15;
      v31 = 515LL;
      goto LABEL_50;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v34 + 48LL))(v34, v35, v36);
    v9 = v16;
    if ( v16 < 0 )
    {
      v30 = (unsigned int)v16;
      v31 = 516LL;
      goto LABEL_50;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v33 + 24LL))(v33, &hWnd);
    v9 = v17;
    if ( v17 < 0 )
    {
      v30 = (unsigned int)v17;
      v31 = 519LL;
      goto LABEL_50;
    }
    v46 = 0uLL;
    if ( (*(_BYTE *)(a3 + 24) & 2) == 0 )
    {
      v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v33 + 112LL))(v33, &v46);
      v9 = v18;
      if ( v18 < 0 )
      {
        v30 = (unsigned int)v18;
        v31 = 524LL;
        goto LABEL_50;
      }
    }
    v38 = v46;
    v19 = hWnd;
    v20 = *(_DWORD *)(a3 + 40);
    v21 = *(_DWORD **)&v45.left;
    **(_QWORD **)&v45.left = 0LL;
    Rect = 0LL;
    if ( GetWindowRect(v19, &Rect) )
    {
      v45 = 0LL;
      if ( GetClientRect(v19, &v45) )
      {
        v23 = DWORD1(v38) + v45.top + Rect.bottom - Rect.top - (HIDWORD(v38) + v45.bottom);
        *v21 = v38 + v45.left + Rect.right - Rect.left - (DWORD2(v38) + v45.right) + v20 * v5 / 100;
        v21[1] = v23 + v20 * HIDWORD(v42) / 100;
        v9 = 0;
LABEL_23:
        if ( v9 >= 0 )
        {
          v9 = 0;
          goto LABEL_25;
        }
        v30 = (unsigned int)v9;
        v31 = 526LL;
LABEL_50:
        sub_1800E45D0(retaddr, v31, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v30);
LABEL_25:
        v24 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        goto LABEL_27;
      }
      v32 = 541;
    }
    else
    {
      v32 = 535;
    }
    v9 = sub_180047FCC((int)retaddr, v32, (int)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v22);
    goto LABEL_23;
  }
  sub_1800E45D0(retaddr, 512LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v14);
LABEL_27:
  v37 = 0LL;
  v25 = *(void (__fastcall **)(__int64 *))(*v12 + 16);
  if ( (char *)v25 == (char *)sub_1800DC9B0 )
    sub_1800DC9B0(v12);
  else
    v25(v12);
LABEL_29:
  v26 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
LABEL_31:
  if ( v7 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v9;
}
