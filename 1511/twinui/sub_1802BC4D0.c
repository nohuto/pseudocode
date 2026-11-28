/*
 * XREFs of sub_1802BC4D0 @ 0x1802BC4D0
 * Callers:
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 *     sub_1800D14D8 @ 0x1800D14D8 (sub_1800D14D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802BBF20 @ 0x1802BBF20 (sub_1802BBF20.c)
 *     sub_1802BC460 @ 0x1802BC460 (sub_1802BC460.c)
 */

__int64 __fastcall sub_1802BC4D0(char *lpParam, __int64 a2, __int64 *a3, int a4)
{
  int ScaleFactorForMonitor; // eax
  unsigned int v9; // edi
  int v10; // edx
  __int64 v11; // rax
  int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // rcx
  HWND v15; // r12
  HWND Window; // rax
  int v17; // r9d
  HWND v18; // rbx
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // r8d
  int v23; // eax
  HRESULT v24; // eax
  int v25; // edx
  void *v26; // rsi
  __int64 v27; // rsi
  _QWORD *v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rdi
  int v31; // r8d
  int Y; // [rsp+28h] [rbp-71h]
  IUnknown *punk; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  __int64 v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+78h] [rbp-21h] BYREF
  _DWORD v38[4]; // [rsp+80h] [rbp-19h] BYREF
  int v39[4]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v40; // [rsp+A0h] [rbp+7h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]

  punk = 0LL;
  sub_180008184((__int64 *)&punk);
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64 *, IUnknown **))(*a3 + 56))(a3, &punk);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 56;
LABEL_11:
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", ScaleFactorForMonitor);
    goto LABEL_29;
  }
  *(_OWORD *)v39 = 0LL;
  ScaleFactorForMonitor = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[3].Release)(punk, v39);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 59;
    goto LABEL_11;
  }
  v11 = *a3;
  v40 = 0LL;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v11 + 104))(a3, &v40);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 62;
    goto LABEL_11;
  }
  ScaleFactorForMonitor = ((__int64 (__fastcall *)(IUnknown *, __int64 *))punk->__vftable[1].Release)(punk, &v37);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 65;
    goto LABEL_11;
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v37, lpParam + 64);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v10 = 66;
    goto LABEL_11;
  }
  v12 = 16 * *((_DWORD *)lpParam + 16) / 100;
  *((_DWORD *)lpParam + 20) = v39[3] - v39[1];
  *((_DWORD *)lpParam + 19) = v12;
  v13 = sub_180140BA4(0x490u);
  *((_DWORD *)lpParam + 22) = v13;
  lpParam[91] = 0;
  *((double *)lpParam + 12) = (float)((float)HIBYTE(v13) / 255.0);
  v15 = sub_1802BBF20(v14, (int (__fastcall ***)(_QWORD, void *, __int64 *))a3);
  sub_1802BC460();
  Window = CreateWindowExW(
             0x82800A0u,
             L"GhostDivider",
             &pszDefault,
             0x80000000,
             0,
             0,
             0,
             0,
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             lpParam);
  v18 = Window;
  if ( !Window )
  {
    v9 = sub_180047FCC((int)retaddr, 91, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v17);
    goto LABEL_27;
  }
  SetLayeredWindowAttributes(Window, 0, 0xFFu, 2u);
  v19 = *((_DWORD *)lpParam + 19);
  v20 = v40;
  if ( a4 )
    v20 = DWORD2(v40);
  v21 = v39[1];
  v22 = v20 - *((_DWORD *)lpParam + 19) / 2;
  Y = *((_DWORD *)lpParam + 20);
  *((_DWORD *)lpParam + 17) = v22;
  *((_DWORD *)lpParam + 18) = v21;
  SetWindowPos(v18, 0LL, v22, v21, v19, Y, 0x54u);
  v23 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)a2 + 40LL))(a2, v18, v15);
  v9 = v23;
  if ( v23 < 0 )
  {
    sub_1800E45D0((int)retaddr, 100, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v23);
    goto LABEL_27;
  }
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v24 = IUnknown_QueryService(punk, &stru_180602478, &stru_18060B2C8, &ppvOut);
  v9 = v24;
  if ( v24 >= 0 )
  {
    v26 = ppvOut;
    sub_18012DECC((volatile signed __int32 **)lpParam + 6);
    v24 = (*(__int64 (__fastcall **)(void *, HWND, __int64, char *))(*(_QWORD *)v26 + 56LL))(
            v26,
            v18,
            1LL,
            lpParam + 48);
    v9 = v24;
    if ( v24 >= 0 )
    {
      v27 = *((_QWORD *)lpParam + 6);
      v28 = lpParam + 56;
      v36 = 0x100000001LL;
      sub_180008184((__int64 *)lpParam + 7);
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD *, char *))(*(_QWORD *)v27 + 96LL))(
              v27,
              0LL,
              *((unsigned int *)lpParam + 22),
              v36,
              dword_1805EE458,
              lpParam + 56);
      v9 = v24;
      if ( v24 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)*v28 + 32LL))(*v28, v29, 0LL, 0LL);
        v30 = *v28;
        v38[2] = *((_DWORD *)lpParam + 19);
        v31 = *((_DWORD *)lpParam + 20);
        v36 = 0LL;
        v38[3] = v31;
        v38[0] = 0;
        v38[1] = 0;
        (*(void (__fastcall **)(__int64, _DWORD *, _QWORD, _QWORD))(*(_QWORD *)v30 + 24LL))(v30, v38, 0LL, 0LL);
        v18 = 0LL;
        sub_1800D14D8((__int64 *)lpParam + 4, a2);
        sub_1800C08C0((__int64 *)lpParam + 5, (__int64)a3);
        v9 = 0;
        goto LABEL_26;
      }
      v25 = 106;
    }
    else
    {
      v25 = 104;
    }
  }
  else
  {
    v25 = 103;
  }
  sub_1800E45D0((int)retaddr, v25, (int)"shell\\twinui\\jointresize\\lib\\ghostdivider.cpp", v24);
LABEL_26:
  sub_180008184((__int64 *)&ppvOut);
LABEL_27:
  if ( v18 )
    DestroyWindow(v18);
LABEL_29:
  sub_180008184((__int64 *)&punk);
  return v9;
}
